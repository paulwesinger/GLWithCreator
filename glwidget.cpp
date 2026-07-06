#include "glwidget.h"

// ++++++++++++++++++++++++++++++++++++++++++++
// construct
// ++++++++++++++++++++++++++++++++++++++++++++
GLWidget::~GLWidget()
{
    makeCurrent();
    vbo.destroy();

   // delete program;
    doneCurrent();
}

// +++++++++++++++++++++++++++++++++++++++++++++
// publics
// +++++++++++++++++++++++++++++++++++++++++++++
void GLWidget::setClearColor(const QColor &color){

    clearColor = color;
    update();
}

// ++++++++++++++++++++++++++++++++++++++++++++
// overrides
// ++++++++++++++++++++++++++++++++++++++++++++
void GLWidget::initializeGL(){
    initializeOpenGLFunctions();
    makeObject();
}

void GLWidget::paintGL(){

    glClearColor(clearColor.redF(), clearColor.greenF(), clearColor.blueF(), clearColor.alphaF());
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

    glEnable(GL_DEPTH_TEST);
    glEnable(GL_CULL_FACE);

}

void GLWidget::resizeGL(int width, int height){
    int side = qMin(width, height);
    glViewport((width - side) / 2, (height - side) / 2, side, side);
}




// +++++++++++++++++++++++++++++++++++++++++++++
// privates
// +++++++++++++++++++++++++++++++++++++++++++++
void GLWidget::makeObject(){
    QColor clearcolor;
    clearcolor.setBlueF(1.0f);

    setClearColor(clearcolor);
    vbo.create();
    vbo.bind();
    //hier array in den buffer..
}
