#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5e5+9;
int a[maxn],x[maxn];
bool vis[maxn];
int C,_,n,q;
void solve(){
    //memset(a,0,sizeof(a));
    //memset(x,0,sizeof(x));
    int lst=n;
    cin>>n>>q;
    for(int i=n+1;i<=lst;i++){
        a[i]=0;
        x[i]=0;
    }
    for(int i=1;i<=n;i++){
        cin>>a[i];
        //s1[i]=s1[i-1]+a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    while(q--){
        memset(vis,0,sizeof(vis));
        int s,p,t;
        cin>>s>>p>>t;
        int tg=upper_bound(x+1,x+n+1,p)-x;
        //cout<<"tg"<<tg<<endl;
        int dr=1;
        bool flag=0;
        while(abs(x[tg]-p)<=t){
            //cout<<">"<<tg<<' '<<p<<' '<<t<<' '<<s<<' '<<dr<<endl;
            if(!vis[tg]){
                t-=abs(x[tg]-p);
                p=x[tg];
                if(s>=a[tg]){
                    s+=a[tg];
                    vis[tg]=1;
                    flag=0;
                }
                else{
                    //cout<<"*";

                    if(flag==1) break;
                    dr^=1;
                    flag=1;

                }
            }
            if(dr==1&&tg==n||dr==0&&tg==1) break;
            tg++;
            if(dr==0) tg-=2;
            //if(tg>n||tg<1) break;
            //cout<<"<"<<tg<<' '<<p<<' '<<t<<endl;
        }
        cout<<s<<' ';
    }
    cout<<'\n';
}


signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>C>>_;
    while(_--){
        solve();
    }
    return 0;
}
