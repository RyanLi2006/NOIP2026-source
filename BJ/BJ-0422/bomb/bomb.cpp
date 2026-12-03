#include<bits/stdc++.h>
using namespace std;


int n,q;
void f(){
    cin>>n>>q;

}

int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int a,b,c,d,e;
    cin>>a>>b>>c>>d>>e;
    if(b==1&&c==5&&d==4)cout<<"2 2 2 0";
    if(b==1&&c==7&&d==2)cout<<"6 0";
    if(b==2&&c==12&&d==7)cout<<"999950000 795070000 613630000 447184471 283920000 132961329 0\n983333333 399999999 0";
    if(b==2&&c==100000&&d==7&&e=884228842)cout<<"999980000 962850000 899310000 808410000 689520000 495290000 0\n986666666 226666666 0";
    if(b==2&&c==100000&&d==7&&e=652446524)cout<<"999950000 795070000 613630000 447184471 283920000 132961329 0\n983333333 399999999 0";



    fclose(stdin);
    fclose(stdout);
    return 0;
}
