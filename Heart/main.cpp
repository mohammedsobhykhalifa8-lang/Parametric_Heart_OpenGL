#include <GL/freeglut.h>
#include <math.h>



void drawText(float x, float y, const char* text) {

    glRasterPos2f(x, y);

    for (int i = 0; text[i] != '\0'; i++) {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, text[i]);
    }
}


void display() {

    glClearColor(0, 0, 0, 1.0);
    glClear(GL_COLOR_BUFFER_BIT);



    glBegin(GL_POLYGON);

    //theta from 0 to 2*PI
    for(float theta = 0; theta < 2 * M_PI; theta += 0.01f) {
    //Parametric Equation Of Heart
        float x = 16 * pow(sin(theta), 3);

        float y =
            13 * cos(theta)
            - 5 * cos(2 * theta)
            - 2 * cos(3 * theta)
            - cos(4 * theta);


        //Soft Gradient
        float t = theta / (2 * M_PI);
        glColor3f(1.0f, t * 0.3f, t * 0.3f);

        glVertex2f(x, y);
    }

    glEnd();

    glColor3f(1, 1, 1);
    drawText(-29, -29, "0 <= theta <= 2PI");
    drawText(
        -29,
        -25,
        "x=16sin^3(t)     ,     y=13cos(t)-5cos(2t)-2cos(3t)-cos(4t)"
    );

    glFlush();
}

void init() {
    gluOrtho2D(-30, 30, -30, 30);
}

int main(int argc, char **argv) {

    glutInit(&argc, argv);

    glutInitWindowSize(640, 480);
    glutInitWindowPosition(10, 10);

    glutInitDisplayMode(GLUT_RGB | GLUT_SINGLE);

    glutCreateWindow("Heart Equation");

    init();

    glutDisplayFunc(display);

    glutMainLoop();

    return 0;
}
