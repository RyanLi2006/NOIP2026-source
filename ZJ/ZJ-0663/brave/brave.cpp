#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn=5e5+5;
int c,t;
ll n,q,a[maxn]={},x[maxn]={};
bool vis[maxn]={};
/*
inline ll read(){
    ll p=0;
    ll f=1;
    char ch;
    ch=getchar();
    while(ch<'0'||c>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        p=p*10+(ch-'0');
        ch=getchar();
    }
    return p*f;
}*/
//freopen("brave.in","r",stdin);
//ran jin le
//10:35 1-9
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    //t=read();
    //int xy=0;
    while(t--){
        cin>>n>>q;
        //xy++;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        for(int i=1;i<=q;i++){
            ll b,y,r,tim=0,cnt=0;
            cin>>b>>y>>r;
            for(int j=1;j<=n;j++){
                vis[j]=0;
            }
            //if(xy==32) cout<<b<<y<<r;
            bool fx=0;
            if(y>x[n]){
                cout<<b<<" ";
                continue;
            }
            ll st=lower_bound(x+1,x+1+n,y)-x;
            while(tim<=r){
                //cout<<st<<" ";
                tim+=abs(x[st]-y);
                y=x[st];
                if(tim>r) break;
                //if((y>x[n]&&!fx)||(y<x[1]&&fx)) break;
                if(b<a[st]){
                    if(fx) fx=0;
                    else fx=1;
                    cnt++;
                }else{
                    vis[st]=1;
                    b+=a[st];
                    cnt=0;
                }
                if(cnt==2) break;
                if(fx){
                    while(1){
                        st--;
                        if(!vis[st]){
                            break;
                        }
                    }
                    if(st<1) break;
                }else{
                    while(1){
                        st++;
                        if(!vis[st]){
                            break;
                        }
                    }
                    if(st>n) break;
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
*/
/*
10
5 6
3 1 2 5 13
-1000000000 -500000000 0 500000000 1000000000
3 -499999999 3500000000
3 -499999999 1000000000000000
4 -499999999 1
4 -499999999 1000
4 -499999999 1001
4 -499999999 499999998
*/
