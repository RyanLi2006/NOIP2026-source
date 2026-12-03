#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;
int u[N],k[N];
ll s[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    scanf("%d%d",&c,&T);
    //cout<<T<<endl;
    while(T--){
        int n,q;
        cin>>n>>q;
        //cout<<n<<":::"<<q<<endl;
        for(int i=1;i<=n;i++){
            scanf("%lld",&s[i]);
        }
        for(int i=1;i<=n;i++){
            scanf("%d",&k[i]);
        }
        for(int hh=1;hh<=q;hh++){
            int y,f=1,h1,h2,flag;
            ll b,r;
            scanf("%lld%d%lld",&b,&y,&r);
            //cout<<q<<" "<<b<<":"<<y<<" "<<r<<endl;
            int t=lower_bound(k+1,k+1+n,y)-k-1;
            //cout<<t<<":::"<<T<<endl;
            h1=t,h2=t+1,flag=0;
            t++;
            while(abs(k[t]-y)<=r){
                r-=abs(k[t]-y);
                y=k[t];
                if(s[t]<=b){
                    b+=s[t];
                    if(f)h2++;
                    else h1--;
                    flag=0;
                }
                else{
                    f=!f;
                    flag++;
                }
                if(f)t=h2;
                else t=h1;
                if(h2>n+1||h1<0||flag==2)break;
            }
            printf("%lld ",b);
        }
        printf("\n");
        for(int i=1;i<=n;i++){
            s[i]=k[i]=0;
        }
    }
    return 0;
}
