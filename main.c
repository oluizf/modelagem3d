#include <GL/glut.h>
#include <stdlib.h>

float escala = 1.0f;
float posicaoX = 0.0f;
float posicaoY = 0.0f;
float angulo = 0.0f;
char eixoRotacao = 'z'; //comeca em z
char opcaoFundo;

void mouse(int botao, int estado, int x, int y);

void botoes(void)
{
    if (opcaoFundo == 'x') {
        glColor3f(0.0f, 0.7f, 0.2f);
    } else {
        glColor3f(0.3f, 0.3f, 0.3f);
    }
    glBegin(GL_QUADS);
        glVertex2f(9.5f, 4.0f);
        glVertex2f(11.5f, 4.0f);
        glVertex2f(11.5f, 6.0f);
        glVertex2f(9.5f, 6.0f);
    glEnd();

    glColor3f(1.0f, 1.0f, 1.0f);
    glLineWidth(2.0f);
    glBegin(GL_LINES);
        glVertex2f(10.0f, 5.5f);
        glVertex2f(11.0f, 4.5f);
        glVertex2f(10.0f, 4.5f);
        glVertex2f(11.0f, 5.5f);
    glEnd();

    if (opcaoFundo == 'y') {
        glColor3f(0.0f, 0.7f, 0.2f);
    } else {
        glColor3f(0.3f, 0.3f, 0.3f);
    }
    glBegin(GL_QUADS);
        glVertex2f(9.5f, 0.5f);
        glVertex2f(11.5f, 0.5f);
        glVertex2f(11.5f, 2.5f);
        glVertex2f(9.5f, 2.5f);
    glEnd();

    glColor3f(1.0f, 1.0f, 1.0f);
    glLineWidth(2.0f);
    glBegin(GL_LINES);
        glVertex2f(10.0f, 2.0f);
        glVertex2f(10.5f, 1.5f);
        glVertex2f(11.0f, 2.0f);
        glVertex2f(10.5f, 1.5f);
        glVertex2f(10.5f, 1.5f);
        glVertex2f(10.5f, 1.0f);
    glEnd();

    if (opcaoFundo == 'z') {
        glColor3f(0.0f, 0.7f, 0.2f);
    } else {
        glColor3f(0.3f, 0.3f, 0.3f);
    }
    glBegin(GL_QUADS);
        glVertex2f(9.5f, -3.0f);
        glVertex2f(11.5f, -3.0f);
        glVertex2f(11.5f, -1.0f);
        glVertex2f(9.5f, -1.0f);
    glEnd();

    glColor3f(1.0f, 1.0f, 1.0f);
    glLineWidth(2.0f);
    glBegin(GL_LINE_STRIP);
        glVertex2f(10.0f, -1.5f);
        glVertex2f(11.0f, -1.5f);
        glVertex2f(10.0f, -2.5f);
        glVertex2f(11.0f, -2.5f);
    glEnd();
}

void nome(void)
{

	if (opcaoFundo == 'x') {
        glClearColor(0.0f, 0.0f, 1.0f, 1.0f);
    	} else if (opcaoFundo == 'y') {
		glClearColor(1.0f, 1.0f, 0.0f, 1.0f);
	} else if (opcaoFundo == 'z') {
		glClearColor(1.0f, 0.0f, 0.0f, 1.0f);
	} else if (opcaoFundo == 'p') {
        	glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
    	}


	glClear(GL_COLOR_BUFFER_BIT);
	glColor3f(1.0f, 1.0f, 1.0f);

	//glMatrixMode(GL_PROJECTION);
	glMatrixMode(GL_MODELVIEW);
	glLoadIdentity();
	//gluOrtho2D(-12, 12, -12, 12);

	botoes();

	glPushMatrix();
		glTranslatef(posicaoX, posicaoY, 0.0f); //transformacao de deslocamento
		glScalef(escala, escala, 1.0f); //transformacao de escala

	if (eixoRotacao == 'x') {
 		glRotatef(angulo, 1.0f, 0.0f, 0.0f);
	} else if (eixoRotacao == 'y') {
   		glRotatef(angulo, 0.0f, 1.0f, 0.0f);
	} else if (eixoRotacao == 'z') {
    	glRotatef(angulo, 0.0f, 0.0f, 1.0f);
}

		
	glLineWidth(1.5f);

    glBegin(GL_LINE_STRIP);
        glVertex2f(-4.1f,  1.0f);
        glVertex2f(-4.1f, -1.0f);
        glVertex2f(-2.5f, -1.0f);
    glEnd();

    glBegin(GL_LINE_STRIP);
        glVertex2f(-1.9f,  1.0f);
        glVertex2f(-1.9f, -1.0f);
        glVertex2f(-0.3f, -1.0f);
        glVertex2f(-0.3f,  1.0f);
    glEnd();
 
    glBegin(GL_LINES);
        glVertex2f(0.3f, 1.0f);
        glVertex2f(1.9f, 1.0f);
        glVertex2f(1.1f,  1.0f);
        glVertex2f(1.1f, -1.0f);
        glVertex2f(0.3f, -1.0f);
        glVertex2f(1.9f, -1.0f);
    glEnd();

    glBegin(GL_LINE_STRIP);
        glVertex2f(2.5f,  1.0f);
        glVertex2f(4.1f,  1.0f);
        glVertex2f(2.5f, -1.0f);
        glVertex2f(4.1f, -1.0f);
    glEnd();

	glPopMatrix();

	glFlush();
}

void teclado(unsigned char key, int x, int y)
{
	switch (key) {
		case 27: //esc pra sair
			exit(0);
			break;
		case '+':
			escala = escala + 0.1f;
			break;
		case '-':
			escala = escala - 0.1f;
			if (escala < 0.1f) escala = 0.1f; //verifica o tamanho da escala 
			break;
		
		case 'w':
			posicaoY = posicaoY + 0.5f;
			break;
		case 's':
			posicaoY = posicaoY - 0.5f;
			break;
		case 'a':
			posicaoX = posicaoX - 0.5f;
			break;
		case 'd':
			posicaoX = posicaoX + 0.5f;
			break;

		case 'q':
			angulo = angulo + 5.0f;
			break;
			
		case 'e':
			angulo = angulo - 5.0f;
			break;

        case ' ':
            opcaoFundo = 'p'; //preto
            break;

		default:
			break;
	}
	glutPostRedisplay();
}

void redimensiona(int w, int h)
{
    if (h == 0) h = 1;

    glViewport(0, 0, w, h);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();

    if (w <= h) {
        gluOrtho2D(-12.0, 12.0, -12.0 * ((float)h / (float)w), 12.0 * ((float)h / (float)w));
    } else {
        gluOrtho2D(-12.0 * ((float)w / (float)h), 12.0 * ((float)w / (float)h), -12.0, 12.0);
    }

    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
}

void mouse(int botao, int estado, int x, int y)
{
    if (botao == GLUT_LEFT_BUTTON && estado == GLUT_DOWN) {
        int w = glutGet(GLUT_WINDOW_WIDTH);
        int h = glutGet(GLUT_WINDOW_HEIGHT);
        if (h == 0) h = 1;

        float limX = 12.0f;
        float limY = 12.0f;

        if (w <= h) {
            limY = 12.0f * ((float)h / (float)w);
        } else {
            limX = 12.0f * ((float)w / (float)h);
        }

        float wx = ((float)x / (float)w) * (2.0f * limX) - limX;
        float wy = ((float)(h - y) / (float)h) * (2.0f * limY) - limY;

        if (wx >= 9.5f && wx <= 11.5f) {
            if (wy >= 4.0f && wy <= 6.0f) {
                opcaoFundo = 'x';
            } else if (wy >= 0.5f && wy <= 2.5f) {
                opcaoFundo = 'y';
            } else if (wy >= -3.0f && wy <= -1.0f) {
                opcaoFundo = 'z';
            }

            glutPostRedisplay();
        }
    }
}

int main(int argc, char** argv) 
{
	glutInit(&argc, argv);
	glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
	glutInitWindowSize(800, 600);
	glutInitWindowPosition(300, 100);
	glutCreateWindow("Nome");
	glutDisplayFunc(nome);
	glutReshapeFunc(redimensiona);
	glutKeyboardFunc(teclado);
	glutMouseFunc(mouse);
	glutMainLoop();
	
	return 0;
}
