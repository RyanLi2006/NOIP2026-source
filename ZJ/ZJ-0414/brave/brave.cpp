#include<bits/stdc++.h>
using namespace std;
#define N 500005
#define LL long long
int a[N],x[N];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int sub,T;
    cin>>sub>>T;
    while(T--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        for(int qi=1;qi<=q;qi++){
            LL b,r;
            int y;
            cin>>b>>y>>r;
            bool to=0;
            bool f=1;
            int t=upper_bound(x+1,x+n+1,y)-x;
            int mit=-1,mat=-1;
            while(r){
                if(mit!=-1){
                    if(to)t=mit-1;
                    else t=mat+1;
                }else if(!f){
                    t--;
                }
                if(t==n+1 || t==0)break;
                if(r<abs(x[t]-y)) break;
                r-=abs(x[t]-y);
                y=x[t];
                if(a[t]<=b){
                    b+=a[t];
                    if(mit==-1)mat=mit=t;
                    else{
                        if(to)mit=t;
                        else mat=t;
                    }f=1;
                }else if(f)to^=1,f=0;
                else break;
            }cout<<b;
            if(qi!=q)cout<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
