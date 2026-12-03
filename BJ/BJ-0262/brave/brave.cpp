#include<bits/stdc++.h>
#define int long long
#define fr(i,l,r) for(int i=(l);i<=(r);i++)
#define fd(i,r,l) for(int i=(r);i>=(l);i--)
using namespace std;

const int N=6e5+10;
int a[N],aa[N],x[N],b[N],y[N],r[N],pre[N],pos[N];

void solve(){
    int n,q;cin>>n>>q;
    fr(i,1,n)cin>>aa[i];
    fr(i,1,n)cin>>x[i];
    fr(i,1,q){
        fr(i,1,n)a[i]=aa[i];
        cin>>b[i]>>y[i]>>r[i];
        int pos=lower_bound(x+1,x+1+n,y[i])-x-1;
        bool cur=1,flag=0;
        while(r[i]>0){
            if(cur){
                while(pos<n&&a[pos+1]<=b[i]&&r[i]-(x[pos+1]-(flag?x[pos]:y[i]))>=0){
                    r[i]-=x[pos+1]-(flag?x[pos]:y[i]);
                    pos++,b[i]+=a[pos],a[pos]=0;
                    flag=1;
                }
                if(r[i]<=0||pos==n)break;
                pos++,r[i]-=x[pos]-(flag?x[pos-1]:y[i]);
                flag=1;
                cur=0;
            }else{
                while(pos>1&&a[pos-1]<=b[i]&&r[i]-((flag?x[pos]:y[i])-x[pos-1])>=0){
                    r[i]-=(flag?x[pos]:y[i])-x[pos-1];
                    pos--,b[i]+=a[pos],a[pos]=0;
                    flag=1;
                }
                if(r[i]<=0||pos==1)break;
                pos--,r[i]-=(flag?x[pos+1]:y[i])-x[pos];
                flag=1;
                cur=1;
            }
        }
        cout<<b[i]<<' ';
    }
    cout<<'\n';
}




signed main(){
    
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;cin>>c>>t;
    while(t--)solve();
}