#include<QApplication>
#include<QMainWindow>
#include<QAction>
#include<QToolBar>
#include<QStyle>
#include<QMenuBar>
#include<QDebug>
#include<QMenu>
int main(int argc , char* argv[]){
	QApplication app{argc , argv};
	QMainWindow window;


	QAction* newAct = new QAction(window.style()->standardIcon(QStyle::SP_FileIcon), "&New" , &window);
	QAction* deleteAct = new QAction(window.style()->standardIcon(QStyle::SP_TrashIcon) , "&Delete" , &window);

	QObject::connect(newAct , &QAction::triggered , [](){

		qDebug() << "New Clicked";
	});

	QObject::connect(deleteAct , &QAction::triggered , [](){

		qDebug() << "Delete clicked";
	});

	QMenu* fileMenu = window.menuBar()->addMenu("&FIle");
	fileMenu->addAction(newAct);
	fileMenu->addAction(deleteAct);

	QToolBar* toolbar = window.addToolBar("Main");
	toolbar->addAction(newAct);
	toolbar->addAction(deleteAct);
	window.show();
	return app.exec();

}
