#include<bits/stdc++.h>
#define int long long
#define N 1000005
using namespace std;
int n,m,a[N],b[N],suma[N],mt[N];
//31 32 32 64 65 66
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int C,T; cin>>C>>T;
    if(C>=15&&C<=17){
        while(T--){
            cin>>n>>m;
            for(int i=1;i<=n;i++) cin>>a[i],suma[i]=suma[i-1]+a[i];
            for(int i=1;i<=n;i++) cin>>b[i];
            memset(mt,-0x3f,sizeof(mt));
            mt[1]=a[1];
            for(int i=2;i<=n;i++){
                mt[i]=mt[i-1];
                if(suma[i-1]<a[i]) mt[i]=max(mt[i],abs(a[i]-suma[i-1]));
            }
            mt[n+1]=2e18; suma[n+1]=suma[n];
            while(m--){
                int x,y,r;
                cin>>x>>y>>r;
                int L=1,R=n;
                while(L<R){
                    int mid=L+R+1>>1;
                    if(b[mid]-y<=r) L=mid;
                    else R=mid-1;
                }
                if(b[L]-y>r) L--;
                int res=suma[L]+x;
                L=0,R=n;
                while(L<R){
                    int mid=L+R+1>>1;
                    if(mt[mid]<=x) L=mid;
                    else R=mid-1;
                }
                res=min(res,suma[L]+x);
                cout<<res<<" ";
            }
            cout<<"\n";
        }
        return 0;
    }
    int tot=0;
    while(T--){
        cin>>n>>m; int mx=0;
        for(int i=1;i<=n;i++) cin>>a[i],suma[i]=suma[i-1]+a[i],mx=max(mx,a[i]);
        for(int i=1;i<=n;i++) cin>>b[i];
        // if(++tot==50){
        //     cout<<n<<" "<<m<<"\n";
        //     for(int i=1;i<=n;i++) cout<<a[i]<<" "; cout<<"\n";
        //     for(int i=1;i<=n;i++) cout<<b[i]<<" "; cout<<"\n";
        // }
        while(m--){
            int x,y,r;
            cin>>x>>y>>r;
            // if(tot==50){
            //     cout<<x<<" "<<y<<" "<<r<<"\n";
            // }
            int posr=upper_bound(b+1,b+n+1,y)-b;
            int posl=posr-1; bool f=1; int fl=0;
            while((posl>=1||f)&&(posr<=n||!f)&&r&&fl<=2){
                // f=1 -> right
                if(x>=mx){
                    if(f){
                        r-=abs(y-b[posr]);
                        if(r<0) break; x+=a[posr];
                        int L=posr,R=n;
                        while(L<R){
                            int mid=L+R+1>>1;
                            if(b[mid]-b[posr]<=r) L=mid;
                            else R=mid-1;
                        }
                        if(b[R]-b[posr]>r) R--;
                        // cout<<x<<" "<<r<<" "<<posr<<" "<<L<<" "<<R<<" "<<posr<<"\n";
                        x+=max(0ll,suma[R]-suma[posr]);
                        break;
                    }
                    else{
                        r-=abs(y-b[posl]);
                        if(r<0) break; x+=a[posl];
                        int L=1,R=posl;
                        while(L<R){
                            int mid=L+R>>1;
                            if(b[posl]-b[mid]<=r) R=mid;
                            else L=mid+1;
                        }
                        if(b[posl]-b[L]>r) L++;
                        x+=max(0ll,suma[posl-1]-suma[L-1]);
                        break;
                    }
                }
                if(f){
                    r-=abs(b[posr]-y);
                    if(r<0) break;
                    if(x>=a[posr]) x+=a[posr],y=b[posr],posr++,fl=0;
                    else f=0,y=b[posr],fl++;
                }
                else{
                    r-=abs(b[posl]-y);
                    if(r<0) break;
                    if(x>=a[posl]) x+=a[posl],y=b[posl],posl--,fl=0;
                    else f=1,y=b[posl],fl++;
                }
                // cout<<x<<" "<<y<<" "<<r<<" "<<posl<<" "<<posr<<" "<<f<<'\n';
            }
            cout<<x<<" ";
        }
        cout<<"\n";
    }
}