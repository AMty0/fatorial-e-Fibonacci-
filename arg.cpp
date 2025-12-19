#include <iostream>

int a = 0, b = 0,z = 0,y = 1, x = 0;

int az (int a){
if (a <= 1)return 1;
return a*az(a-1);   
}

int bz (int b){
if (b >= 1){
x = z + y;
z = y;
y = x; 
bz (b-1);
}
return x;
}

int main(){

std::cout << "qual e o numero ?" << std::endl;
std::cin>>a;
std::cout << "quantas as vezes vc quer q saquencia tenha ?" << std::endl;
std::cin>>b;
std::cout << "fatorial deu " << az(a) << " e a seguencia deu " << bz(b);

}