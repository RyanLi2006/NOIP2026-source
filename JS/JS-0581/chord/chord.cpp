#include<bits/stdc++.h>
#define int long long
using namespace std;

void fre(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
}

/*
int a(int x,int y){
    while(x>9){
        k1[j1]=x%10;
        j1++;
        x/=10;
    }
    k1[j1]=x;
    while(y>9){
        k2[j2]=y%10;
        j2++;
        y/=10;
    }
    for(int i=1;i<=j2;i++){
    for(int f=1;f<=j1;f++){
        ans[i]=k2[i]*k1[f];
        if(ans[i]>9){
            q=ans[i]/10;
            ans[i]%=10;
        }
        ans[i]+=q;
    }
}
*/

int c,t,a,b,mi,md,ma;
//int j1=1,j2=1;
int k1[100],k2[100],ans[1000],q,s;

signed main(){
    fre();
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        ma=max(a,b);
        mi=min(a,b);
        md=ma-mi;
        if(md>=mi){
            md-=mi;
           for(int i=0;i<=md;i++){
            if((ma+i)%(mi+i)==0){
                cout<<ma+i<<endl;
                break;
            }
           }
        }
        else{
            if(mi==ma) cout<<ma<<endl;
            else cout<<ma*mi<<endl;
        }
        }
    }

