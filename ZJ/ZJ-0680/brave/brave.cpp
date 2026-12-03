#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=500010;
int a[N],x[N],id[N];
int pre[31][N],suf[31][N],s[N];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        for(int i=0;i<30;i++){
            for(int j=0;j<=n+1;j++){
                pre[i][j]=0;
                suf[i][j]=n+1;
            }
        }
        for(int i=1;i<=n;i++){
            id[i]=__lg(a[i]);
            s[i]=s[i-1]+a[i];
            pre[id[i]][i]=i;
            suf[id[i]][i]=i;
        }
        for(int i=29;i>=0;i--){
            for(int j=1;j<=n;j++)
                pre[i][j]=max(pre[i][j-1],pre[i][j]);
            for(int j=n;j>=1;j--)
                suf[i][j]=min(suf[i][j+1],suf[i][j]);
            if(i!=29){
                for(int j=1;j<=n;j++){
                    pre[i][j]=max(pre[i][j],pre[i+1][j]);
                    suf[i][j]=min(suf[i][j],suf[i+1][j]);
                }    
            }   
        }
        while(q--){
            int b,y,t;
            cin>>b>>y>>t;
            int tmp=lower_bound(x+1,x+n+1,y)-x;
            if(tmp>n){
                cout<<b<<' ';
                continue;
            }
            if(x[tmp]-y>t){
                cout<<b<<' ';
                continue;
            }
            t-=(x[tmp]-y);y=x[tmp];
            int l=tmp,r=tmp-1;
            int op=0;
            int bl=0,br=0;
            while(l>=1&&r<=n){
                if(op==0){
                    int bid=__lg(b);
                    int pos=(bid>=30?n+1:suf[bid][r+1]);
                    if(pos>n||y+t<x[pos]){
                        int to=upper_bound(x+1,x+n+1,y+t)-x-1;to=max(to,r);
                        b+=s[to]-s[r];
                        break;
                    }
                    t-=x[pos]-y;y=x[pos];b+=s[pos-1]-s[r];r=pos-1;
                    if(b==br)break;
                    br=b;
                    if(b>=a[pos]){
                        r++;b+=a[pos];
                    }else{
                        op=1;
                    }          
                }else{
                    int bid=__lg(b);
                    int pos=(bid>=30?0:pre[bid][l-1]);
                    if(pos<1||y-t>x[pos]){
                        int to=lower_bound(x+1,x+n+1,y-t)-x;to=min(to,l);
                        b+=s[l-1]-s[to-1];
                        break;
                    }
                    t-=y-x[pos];y=x[pos];b+=s[l-1]-s[pos];l=pos+1;
                    if(b==bl)break;
                    bl=b;
                    if(b>=a[pos]){
                        l--;b+=a[pos];
                    }else{
                        op=0;
                    }  
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}