#include <bits/stdc++.h>
using namespace std;

#define For(i,x,y,...) for(int i=(x),##__VA_ARGS__;i<=(y);i++)
#define foR(i,x,y,...) for(int i=(x),##__VA_ARGS__;i>=(y);i--)
#define Rep(i,x,y,...) for(int i=(x),##__VA_ARGS__;i<(y);i++)
#define endl '\n'
typedef long long ll;
#define fi first
#define se second
#define me(s,x) memset(s,x,sizeof s)
#define pb emplace_back
#define PII pair<int,int>

template<typename T=int>T read(){T x;cin>>x;return x;}
const int mod=1e9+7;
struct mint{
    int x;mint(int x=0):x(x<0?x+mod:x>=mod?x-mod:x){}
    mint(ll y){y%=mod;x=y<0?y+mod:y;}
    mint operator += (const mint &y){x=x+y.x>=mod?x+y.x-mod:x+y.x;return *this;}
    mint operator -= (const mint &y){x=x<y.x?x-y.x+mod:x-y.x;return *this;}
    mint operator *= (const mint &y){x=1ll*x*y.x%mod;return *this;}
    friend mint operator + (mint x,const mint& y){return x+=y;}
    friend mint operator - (mint x,const mint& y){return x-=y;}
    friend mint operator * (mint x,const mint& y){return x*=y;}
};mint Pow(mint x,ll y=mod-2){mint z(1);for(;y;y>>=1,x*=x) if(y&1) z*=x;return z;}
const int N=5e5+5;
ll s[N],xsy[N],gxt[N];
ll a[N],x[N];
int n,q;
void MAIN(){
    cin>>n>>q;s[0]=0;
    For(i,0,n+2) s[i]=xsy[i]=x[i]=a[i]=gxt[i]=0;
    For(i,1,n) cin>>a[i],s[i]=s[i-1]+a[i],xsy[i]=a[i]-s[i-1],gxt[i]=a[i]+s[i];
    For(i,1,n) cin>>x[i];
    while(q--){
        int y;
        ll tim,b;
        cin>>b>>y>>tim;
        int ls=lower_bound(x+1,x+n+1,y)-x,re=lower_bound(x+1,x+n+1,y)-x-1;
        bool vis1=0,vis2=0;
        bool sgn=0;
        while(tim>=0){
//        	cout<<y<<" "<<tim<<endl;
//        	 cout<<ls<<" "<<re<<" "<<sgn<<endl;
            if(sgn==0){
                int ls0=ls;
                bool fl=0;
                while(ls<=n){
                    if(x[ls]-y>tim){
                		b+=s[ls-1]-s[ls0-1];
                        fl=1;
                        tim=-1;
                        y+=tim;
                        break;
                    }
                    // cout<<114514<<endl;
//                    cout<<ls<<" "<<xsy[ls]<<" "<<b<<" "<<s[ls0-1]<<endl;
                    if(xsy[ls]>b-s[ls0-1]) {break;}
                    ls++;
//                    cout<<ls<<endl;
                }
                if(fl) break;
                tim-=(x[ls]-y);
//                if(x[ls-1]<y)break;
                y=x[ls];
                if(ls==ls0&&vis1) break;
                b+=s[ls-1]-s[ls0-1];
//                cout<<"xsyxsy"<<endl;
                vis1=1;
                if(ls==n+1) break;
            }else{
                int re0=re;
                bool fl=0;
                while(re>=1){
                    if(y-x[re]>tim){
						b+=s[re0]-s[re];
                        fl=1;
                        tim=-1;
                        y-=tim;
                        break;
                    }
//                    cout<<re<<endl;
//                    cout<<gxt[re]<<" "<<b<<" "<<s[re0]<<endl;
                    if(gxt[re]>b+s[re0]){break;}
                    re--;
                }
                if(fl) break;
//                cout<<re<<endl;
                tim-=(y-x[re]);
                y=x[re];
//                cout<<114514<<endl;
                if(re0==re&&vis2) break;
//                cout<<1919810<<endl;
				b+=s[re0]-s[re];
                vis2=1;
                if(re==0) break;
            }
            if(sgn==0&&ls==n+1) break;
            if(sgn==1&&re==0) break;
            sgn=!sgn;
        }
//        cout<<ls-1<<" "<<re+1<<endl;
//		 cout<<ls<<" "<<re<<endl;
        cout<<b<<" ";
    }
    cout<<endl;
}signed main(){
    freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(nullptr),cout.tie(nullptr);
    int c=read(),t=read();while(t--){
        MAIN();
    }
    return 0;
}
/*0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/