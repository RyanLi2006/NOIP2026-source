#include<iostream>
#include<algorithm>
using namespace std;
using ll=long long;
const int s=6e5;
int c,T;
ll n,q;
ll fr[s];
bool v[s];
ll a[s],x[s];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        for(int i=1;i<=n;i++)
            cin>>x[i];
        a[0]=0;
        for(int i=1;i<=n;i++){
            fr[i]=fr[i-1]+a[i];
            v[i]=0;
        }
        ll b,y,r;
        for(int i=1;i<=q;i++){
            for(int i=1;i<=n;i++){
                v[i]=0;
            }
            cin>>b>>y>>r;
            bool dr=1;
            int ok=2;
            if(y>x[n]){
                cout<<b<<" ";
                continue;
            }
            if(y<=x[1]){
                int lp=0,rp=n;
                while(lp<rp){
                    int mid=(lp+rp+1)>>1;
                    if(x[mid]-y<=r && fr[mid-1]+b>=a[mid])lp=mid;
                    else rp=mid-1;
                }
                if(a[1]>b)lp=0;
                cout<<b+fr[lp]<<" ";
                continue;
            }
            int pos;
            int lp=1,rp=n;
            while(lp<rp){
                int mid=(lp+rp)>>1;
                if(x[mid]>=y)rp=mid;
                else lp=mid+1;
            }
            pos=lp;
            r-=x[pos]-y;
            if(r<0){
                cout<<b<<" ";
                continue;
            }
            if(b>=a[pos]){
                b+=a[pos];v[pos]=1;ok=2;
            }else dr=0,ok--;
            while(1){
                if(dr){
                    if(pos==n || x[pos+1]-x[pos]>r){
                        cout<<b<<" ";
                        break;
                    }
                    r-=x[pos+1]-x[pos];
                    pos++;
                    if(b>=a[pos]){
                        if(!v[pos])b+=a[pos],v[pos]=1,ok=2;
                    }else dr=0,ok--;
                }
                if(ok==0){
                    cout<<b<<" ";
                    break;
                }
                if(!dr){
                    if(pos==1 || x[pos]-x[pos-1]>r){
                        cout<<b<<" ";
                        break;
                    }
                    r-=x[pos]-x[pos-1];
                    pos--;
                    if(b>=a[pos]){
                        if(!v[pos])b+=a[pos],v[pos]=1,ok=2;
                    }else dr=1,ok--;
                }
                if(ok==0){
                    cout<<b<<" ";
                    break;
                }
            }
        }
        cout<<'\n';
    }
}
