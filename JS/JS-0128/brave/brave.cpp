#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=6e5+50;
int a[maxn],x[maxn];
int n,q;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int cc,_;
    cin>>cc>>_;
    while(_--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        while(q--){
            int b,y,r,pos=n+1;
            cin>>b>>y>>r;
            for(int i=1;i<=n;i++){
                if(y<x[i]){
                    pos=i;
                    break;
                }
            }
            int now=y,pos2=pos-1;
            bool flag=0;
            while(1){
                if(pos==0||pos==n+1)break;
                int len=abs(now-x[pos]);
                if(r<len)break;
                if(b<a[pos]){
                    if(flag)break;
                    flag=1;
                    r-=len;
                    now=x[pos];
                    swap(pos,pos2);
                }else{
                    flag=0;
                    r-=len;
                    int pre=now;
                    now=x[pos];
                    b=b+a[pos];
                    if(pre<x[pos])pos=pos+1;
                    else pos=pos-1;
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
