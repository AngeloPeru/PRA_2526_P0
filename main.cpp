#include <iostream>
#include "BrazoRobotico.h"
using namespace std;

int main(){
	BrazoRobotico brazo;
	cout <<" Posicion x,y,z: (" << brazo.getx() << "," << brazo.gety() << "," << brazo.getz() << ","<< endl;
	cout <<" Moviendo brazo a la posiscion X=10, y=20, z=30";
	brazo.mover(10,20,30);
	brazo.coger();
	cout <<" Posicion x,y,z: (" << brazo.getx() << "," << brazo.gety() << "," << brazo.getz() << ","<< endl;
	cout <<" Moviendo brazo a la posiscion X=45, y=55, z=65";
	brazo.mover(45,55,65);
	brazo.coger();
	cout <<" Posicion x,y,z: (" << brazo.getx() << "," << brazo.gety() << "," << brazo.getz() << ","<< endl;
	cout <<" Moviendo brazo a la posiscion X=85, y=70, z=80";
	brazo.mover(85,70,80);
	brazo.coger();
	return 0;
}
