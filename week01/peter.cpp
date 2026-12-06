#include <iostream>
using namespace std;
int main(){
int n,k;
cin>>n>>k;
int fa=0;
fa=n+(n-1)/(k-1);
cout<<fa<<endl;


//x-n=(x-1)/k,,最后一根烟低不能用来换烟
//x为总共多少根，n为一开始，k为多少可以换
//kx-kn=x-1,x=nk-1/k-1=n+(n-1)/k-1




    return 0;
}