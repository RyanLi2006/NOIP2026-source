#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
struct as{
    int a;
    int b;
}hx[100000009];
int gcd(int x,int y){
    int minn=min(x,y);
    int maxgcd=-999999999;
    for (int l=2;l<=minn/2+1;l++){
        if(x%l==0&&y%l==0){
            maxgcd=max(maxgcd,l);
        }
    }
    if(maxgcd<0) maxgcd=1;
    return maxgcd;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for (int i=1;i<=t;i++){
        cin>>hx[i].a;
        cin>>hx[i].b;
    }
    for (int i=1;i<=t;i++){
        int cha=abs(hx[i].a-hx[i].b);
        if(cha==1){
            cout<<hx[i].a*hx[i].b<<endl;
        }
        else if(hx[i].a==1||hx[i].b==1){
            cout<<max(hx[i].a,hx[i].b)<<endl;
        }
        else if(max(hx[i].a,hx[i].b)%min(hx[i].a,hx[i].b)==0){
            cout<<max(hx[i].a,hx[i].b)<<endl;
        }
        else if(hx[i].a>hx[i].b){
            if(hx[i].b<(hx[i].a/2)){
                cha/=2;
            }
            int cun=hx[i].a;
            hx[i].a+=cha-(hx[i].a%cha);
            hx[i].b+=cha-(cun%cha);
            int data=gcd(hx[i].a,hx[i].b);
            if(hx[i].a%hx[i].b==0) data=hx[i].b;
            cout<<(hx[i].a/data)*(hx[i].b/data)*data<<endl;
        }
        else if(hx[i].a<hx[i].b){
            if(hx[i].a<(hx[i].b/2)){
                cha/=2;
            }
            int cun=hx[i].b;
            hx[i].b+=cha-(hx[i].b%cha);
            hx[i].a+=cha-(cun%cha);
            int data=gcd(hx[i].a,hx[i].b);
            if(hx[i].b%hx[i].a==0) data=hx[i].a;
            cout<<(hx[i].a/data)*(hx[i].b/data)*data<<endl;
        }
    }
    return 0;
}


