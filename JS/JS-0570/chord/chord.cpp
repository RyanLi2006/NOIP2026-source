#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;int m=1e5;
int ss1[11],ss2[11];
/*int m(int &ss1[],int &ss2[]){
    int ss3[11];
    for(int i=0;i<sizeof(ss1);i++){
        ll y=0;
        y=ss1[i]*10+y;
    }
    for(int i=0;i<=sizeof(ss1);i++){
        if(i<=sizeof(ss1)){
            int x=ss1[i]*ss
        }

    }
}*/
int g(int a,int b){

    if(b==0) return a;
    a=b/a;
    return g(a%b,a);
}
int ss(int a){
    if(a==1||a==0) return false;
    for(int i=2;i*i<=a;i++){
        if(a/i==0) return false;
    }
    return true;
}
int main(){
    //freopen("chord.in","r",stdin);
    //freopen("chord.out","w",stdout);


    cin>>c>>t;
    for(int i=1;i<=t;i++){

        int a,b;
        cin>>a>>b;
        if(a==1&&b!=1){
            cout<<b<<endl;
            break;
        }
        if(b==1&&a!=1){
            cout<<a<<endl;
            break;
        }
        if(a+1==b){
            cout<<a*b<<endl;
            break;
        }
        if(a==b){
            cout<<a<<endl;
            break;
        }

        for(int i=0;i<=50;i++){
            int c;
            c=g(a+i,b+i);

            m=min(m,a*b/c);
        }
        cout<<m<<endl;

    }
    return 0;
}
