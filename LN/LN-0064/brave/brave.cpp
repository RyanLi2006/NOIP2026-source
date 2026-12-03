#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,b,y,r;
long long a[500009],x[500009];
long long sum1[500009],dis1[500009],pos1[500009];
int main(){
    ios::sync_with_stdio(0),cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;++i){
            cin>>a[i];
            sum1[i]=sum1[i-1]+a[i];
            dis1[i]=max(dis1[i-1],a[i]-sum1[i-1]);
        }
        for(int i=1;i<=n;++i){
            cin>>x[i];
        }
        if(c>=15&&c<=17){
            for(int i=1;i<=q;++i){
                cin>>b>>y>>r;
                long long l=1,rt=n;
                if(dis1[n]<=b&&x[n]-y<=r)rt=n+1;
                else while(l<rt){
                    long long mid=(l+rt)>>1;
                    if(dis1[mid]>b){
                        rt=mid; continue;
                    }
                    if(x[mid]-y>r){
                        rt=mid; continue;
                    }
                    else l=mid+1;
                }
                cout<<b+sum1[rt-1]<<" ";
            }
            cout<<"\n";
        }
        else {
            for(int i=1;i<=q;++i){
                cin>>b>>y>>r;
                long long pos=0;
                for(int j=1;j<=n;++j){
                    if(x[j]<y&&x[j+1]>y){pos=j;break;}
                }
                if(y<x[1])pos=0;if(y>x[n])pos=n;
                int fang=1;
                long long lpos=pos,rpos=pos+1;
                while(r>=0){
                    if(b<a[rpos]&&b<a[lpos])break;
                    if(lpos<1&&fang<0){r=-1;break;}
                    if(rpos>n&&fang>0){r=-1; break;}
                    if(fang>0){
                        r-=x[rpos]-y,y=x[rpos];
                        if(r<0)break;
                        if(rpos>n){r=-1; break;}
                        if(b>=a[rpos]){b+=a[rpos],rpos++;}
                        else fang=-fang;
                    }
                    else {
                        r-=y-x[lpos],y=x[lpos];
                        if(r<0)break;
                        if(lpos<1){r=-1; break;}
                        if(b>=a[lpos]){b+=a[lpos],lpos--;}
                        else fang=-fang;
                    }
                }
                cout<<b<<" ";
            }
            cout<<"\n";
        }
    }
    return 0;
}
