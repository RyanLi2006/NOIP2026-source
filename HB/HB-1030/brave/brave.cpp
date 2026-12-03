#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,n,q,a[2005],x[2005],vis[2005],y,aa[2005];ll r,b;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        memset(a,0,sizeof(a));memset(x,0,sizeof(x));
        for(int i=1;i<=n;i++){cin>>a[i];aa[i]=a[i];}for(int i=1;i<=n;i++)cin>>x[i];
        while(q--){
            cin>>b>>y>>r;bool f=1;//f==1 + f==0 -
            int k=lower_bound(x+1,x+n+1,y)-x-1;// f==1 k=qianyige f==0 k=houyige
            memset(vis,0,sizeof(vis));
            for(int i=1;i<=n;i++)a[i]=aa[i];
            while(1){
                if(f==1&&k==n||f==0&&k==1){cout<<b<<" ";break;}
                if(f==1){
                    int st=x[k+1]-y;
                    if(r<st||vis[k+1]==b&&b<a[k+1]){cout<<b<<" ";break;}r-=st;
                    y=x[k+1];if(b>=a[k+1]){b+=a[k+1];a[k+1]=0;}
                    else{f=0;vis[k+1]=b;}k++;
                }
                if(f==0){
                    int st=y-x[k-1];
                    if(r<st||vis[k-1]==b&&b<a[k-1]){cout<<b<<" ";break;}r-=st;
                    y=x[k-1];if(b>=a[k-1]){b+=a[k-1];a[k-1]=0;}
                    else{f=1;vis[k-1]=b;}k--;
                }
            }
        }
        cout<<"\n";
    }
    return 0;
}
