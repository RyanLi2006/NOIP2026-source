#include<bits/stdc++.h>
using namespace std;
#define LL long long
const int N=5e5+5;
int id,T,n,q,y,t,a[N],x[N],sid[2];
LL b,bcost[N],sum[N];
bool flg[N];
bool check(int x){
    if(!x) return sid[x]>=1;
    return sid[x]<=n;
}
int main(){
    freopen("brave6.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);
    cin>>id>>T;
    if(id>=15 && id<=17){
        while(T--){
            cin>>n>>q;
            for(int i=1;i<=n;i++){
                cin>>a[i];
                sum[i]=sum[i-1]+a[i];
            }
            for(int i=1;i<=n;i++) cin>>x[i];
            for(int i=1;i<=n;i++){
                if(sum[i-1]<a[i]) bcost[i]=a[i]-sum[i-1];
                else bcost[i]=bcost[i-1];
            }
            while(q--){
                cin>>b>>y>>t;
                cout<<b+sum[min(upper_bound(bcost+1,bcost+n+1,b)-bcost-1,upper_bound(x+1,x+n+1,t+y)-x-1)]<<" ";
            }
            cout<<endl;
        }
        return 0;
    }
    if(id>=10 && id<=12){
        while(T--){
            cin>>n>>q;
            for(int i=1;i<=n;i++){
                cin>>a[i];
                sum[i]=sum[i-1]+a[i];
            }
            for(int i=1;i<=n;i++) cin>>x[i];
            while(q--){
                cin>>b>>y>>t;
                sid[0]=sid[1]=upper_bound(x+1,x+n+1,y)-x;
                sid[0]--;
                t-=x[sid[1]]-y;
                for(int del=1,cnt=0;;){
                    int lr=(1+del)>>1;
                    while(check(lr) && a[sid[lr]]<=b && t>=0 && b<30){
                        b+=a[sid[lr]];
                        cnt=0;
                        t-=abs(x[sid[lr]]-x[sid[lr]+del]);
                        sid[lr]+=del;
                    }
                    del=-del;
                    if(b>=30 && check(lr) && t>=0){
                        b+=lr==1 ? sum[min(n,(int)(upper_bound(x+1,x+n+1,x[sid[lr]]+t)-x))]-sum[sid[lr]-1] : sum[sid[lr]]-sum[max(0,(int)(upper_bound(x+1,x+n+1,x[sid[lr]]-t)-x-1))];
                        break;
                    }
                    if(t<0 || cnt==1 || !check(lr)) break;
                    cnt++;
                    t-=x[sid[1]]-x[sid[0]];
                }
                cout<<b<<" ";
            }
            cout<<endl;
        }
        return 0;
    }
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        while(q--){
            cin>>b>>y>>t;
            sid[0]=sid[1]=upper_bound(x+1,x+n+1,y)-x;
            sid[0]--;
            t-=x[sid[1]]-y;
            for(int del=1,cnt=0;;){
                int lr=(1+del)>>1;
                while(check(lr) && a[sid[lr]]<=b && t>=0){
                    b+=a[sid[lr]];
                    cnt=0;
                    t-=abs(x[sid[lr]]-x[sid[lr]+del]);
                    sid[lr]+=del;
                }
                del=-del;
                if(t<0 || cnt==1 || !check(lr)) break;
                cnt++;
                t-=x[sid[1]]-x[sid[0]];
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
