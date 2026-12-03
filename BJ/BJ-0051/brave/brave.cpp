#include<bits/stdc++.h>
#define _for(i,x,y) for(int i=x;i<=y;++i)
#define _rep(i,x,y) for(int i=x;i<y;++i)
#define _forp(i,x,y,z) for(int i=x;i<=y;i+=z)
using namespace std;
#define int long long
int Case,T;
int n,q;

namespace bf1{
    const int N=500005;
    int n,q,a[N],x[N],sum[N];

    void solve(){
        cin>>n>>q;
        int mx=0;
        _for(i,1,n) cin>>a[i],mx=max(mx,a[i]);
        _for(i,1,n) cin>>x[i],sum[i]=sum[i-1]+a[i];
        set<pair<int,int>> pos;
        _for(i,1,n) pos.insert({x[i],a[i]});
        while(q--){
            int b,y,r;
            cin>>b>>y>>r;
            int zb=b,zy=y,zr=r;
            int P;
            int dec=1;
            set<pair<int,int>> bu;
            int B[]={0,0,0,0,0};
            while(1){
                if(dec==1){
                    auto P=pos.upper_bound({y,0x3f3f3f3f3f3f3f3f});
                    if(P==pos.end()){
                        break;
                    }
                    int tm=P->first-y;
                    if(tm>r){
                        break;
                    }
                    r-=tm; y=P->first;
                    if(b>=P->second){
                        b+=P->second;
                        bu.insert(*P);
                        pos.erase(P);
                    }else{
                        dec=-1;
                    }
                }else{
                    auto P=pos.lower_bound({y,0});
                    if(P==pos.begin()){
                        break;
                    }
                    P--;
                    int tm=y-P->first;
                    if(tm>r){
                        break;
                    }
                    r-=tm; y=P->first;
                    if(b>=P->second){
                        b+=P->second;
                        bu.insert(*P);
                        pos.erase(P);
                    }else{
                        dec=1;
                    }
                }
                B[3]=B[2],B[2]=B[1],B[1]=b;
                if(B[1]==B[2]&&B[2]==B[3]){
                    break;
                }
                if(b>=mx){
                    int L=1,R=n,pp=0;
                    while(L<=R){
                        int mid=L+R>>1;
                        if(x[mid]<=y) L=mid+1,pp=mid;
                        else R=mid-1;
                    }
                    if(dec==1){
                        L=pp,R=n;
                        int ne=0;
                        while(L<=R){
                            int mid=L+R>>1;
                            if(x[mid]-x[pp]<=r) ne=mid,L=mid+1;
                            else R=mid-1;
                        }
                        r=0; b+=sum[ne]-sum[pp];
                    }else{
                        L=1,R=pp;
                        int ne=0;
                        while(L<=R){
                            int mid=L+R>>1;
                            if(x[pp]-x[mid]<=r) ne=mid,R=mid-1;
                            else L=mid+1;
                        }
                        r=0; b+=sum[pp-1]-sum[ne-1];
                    }
                }
                if(r==0) break;
                if(pos.empty()) break;
            }
            for(auto i:bu) pos.insert(i);
            /*
            if(b==1050299992){
                cout<<"!!!\n";
                cout<<n<<'\n';
                _for(i,1,n) cout<<a[i]<<' ';
                cout<<'\n';
                _for(i,1,n) cout<<x[i]<<' ';
                cout<<zb<<' '<<zy<<' '<<zr<<'\n';
                cout<<"!!!\n";
            }*/
            cout<<b<<' ';
        }
        cout<<'\n';
    }

    void mian(){
        while(T--){
            solve();
        }
    }
}

namespace bf2{
    const int N=200005;
    int n,q,a[N],x[N],sum[N];
    int pre[N];
    void mian(){
        while(T--){
        cin>>n>>q;
        pre[0]=0x3f3f3f3f3f3f3f3f;
        _for(i,1,n) cin>>a[i],sum[i]=sum[i-1]+a[i];
        _for(i,1,n) cin>>x[i];
        _for(i,1,n){
            pre[i]=min(pre[i-1],sum[i-1]-a[i]);
        }
        while(q--){
            int b,y,r; cin>>b>>y>>r;
            int L=1,R=n,res=0;
            while(L<=R){
                int mid=L+R>>1;
                if(x[mid]-y<=r) L=mid+1,res=mid;
                else R=mid-1;
            }
            L=1,R=n; int as=0;
            while(L<=R){
                int mid=L+R>>1;
                if(pre[mid]>=-b) as=mid,L=mid+1;
                else R=mid-1;
            }
            as=min(as,res);
            cout<<sum[as]+b<<' ';
        }
        cout<<'\n';
        }
    }
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>Case>>T;
    if(Case<=9){
        bf1::mian();
    }
    if(15<=Case&&Case<=17){
        bf2::mian();
    }
    return 0;
}
