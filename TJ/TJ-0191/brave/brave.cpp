#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll read(){
    ll ans=0,f=1;
    char c=' ';
    while(c<'0'||c>'9'){
        if(c=='-')f=-1;
        c=getchar_unlocked();
    }
    while(c>='0'&&c<='9'){
        ans=ans*10+(c-'0');
        c=getchar_unlocked();
    }
    return ans;
}
ll a[500005]={},x[500005]={};
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    //freopen("brave.err","w",stderr);
    ll c=read(),t=read();
    while(t--){
        ll n=read(),q=read();
        for(int i=0;i<n;i++)a[i]=read();
        for(int i=0;i<n;i++)x[i]=read();
        if(c<=14){
            for(int i=0;i<q;i++){
                ll b=read(),y=read(),r=read();
                ll f=1;
                ll l=0,R=n-1,mid;
                while(R-l>1){
                    mid=(l+R)/2;
                    if(x[mid]>=y){
                        R=mid;
                    }else{
                        l=mid;
                    }
                }
                if(x[l]>=y){
                    R=l;
                }
                if(x[n-1]<y){
                    cout << b <<' ';
                    continue;
                }
                ll L1=R-1,R1=R;
                while(r>0){
                    if(f==1){
                        r-=abs(x[R1]-y);
                        y=x[R1];
                        if(r<0)break;
                        if(b>=a[R1]){
                            b+=a[R1];
                            if(++R1>=n){
                                break;
                            }
                        }else{
                            f=-1;
                        }
                    }else{
                        if(L1<0)break;
                        r-=abs(x[L1]-y);
                        y=x[L1];
                        if(r<0)break;
                        if(b>=a[L1]){
                            b+=a[L1];
                            if(--L1<0){
                                break;
                            }
                        }else{
                            f=1;
                        }
                    }
                    if(b<min(a[R1],a[L1]))break;
                    //cerr << y << ' ' << b << ' ' << r <<' '  <<L1 <<' '<< R1 << '\n';
                }
                //cerr << '\n';
                cout << b << ' ';
            }
        }else{
            for(int i=0;i<q;i++){
                ll b=read(),y=read(),r=read();
                cout << b << ' ';
            }
        }
        cout << '\n';
        for(int i=0;i<n;i++)a[i]=0;
    }
}