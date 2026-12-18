#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include <iostream>

using namespace std;

class StringManipulation{
public:
	void Manipulate(string Name){
		cout << (Name.length()) << endl;
		Name += "2704";
		Name += "dfgh";
		cout << Name << endl;
		Name.replace(0, 4, "^0^");
		cout << Name << endl;
		cout << "check1" + (Name.find("2704")) << endl;
	}
};

int main(){
	StringManipulation obj;
	obj.Manipulate("Omyaa");
	return 0;
};