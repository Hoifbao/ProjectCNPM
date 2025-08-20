#include<iostream>
#include<cmath>
using namespace std;
float DT_tamgiac(float a,float b, float c){
      float p=(a+b+c)/2;
      float S=sqrt(p*(p-a)*(p-b)*(p-c));
      return S;
}
void goi(){
    cout<<"hello ";
}
int main(){
    float a,b,c;
    cout<<"Nhap chieu dai canh thu nhat: ";cin>>a;
    cout<<"Nhap chieu dai canh thu hai: ";cin>>b;
    cout<<"Nhap chieu dai canh thu ba: ";cin>>c;
    cout<<"Dien tich hinh tam giac la: "<< DT_tamgiac(a,b,c)<<endl;
    cout<<"hello";
    return 0;
}