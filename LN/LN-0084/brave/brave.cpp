#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e5+10;
int c,t,n,q,a[maxn],x[maxn],b,y,r;
int lf,rt;
//find i in j from L to R , return the first >= i
int bs(int i,int j[],int L,int R){
        while(L<=R){
            int mid=(L+R)>>1;
            if(j[mid]<i){
                L=mid+1;
            }
            else{
                R=mid-1;
            }
        }
        return L;
}
int gooo(int nxt,int d){
    if(d){
        for(int i=nxt;i<=n;i++){
            if(x[i]-y<=r){
                r-=x[i]-y,y=x[i];
                if(b>=a[i])b+=a[i];
                else{
                    return i;
                }
            }
            else {
                r=0;
                return n+1;
            }
        }
    }
    else{
        for(int i=nxt;i>=1;i--){
            if(y-x[i]<=r){
                r-=y-x[i],y=x[i];
                if(b>=a[i])b+=a[i];
                else{
                    return i;
                }
            }
            else{
                r=0;
                return 0;
            }
        }
    }
    return (d?n+1:0);
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin.tie(0)->sync_with_stdio(false);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        for(int i=1;i<=q;i++){
            cin>>b>>y>>r;
            rt=bs(y,x,1,n),lf=rt-1;
            if(lf==n){
                cout<<b<<' ';
                continue;
            }
            //cout<<lf<<' '<<rt<<endl;;
            int cnt=1,ed=0;
            while(r>0){
                if(cnt%2==1)rt=gooo(rt,1);
                else lf=gooo(lf,0);
                //cout<<lf<<' '<<rt<<' '<<b<<' '<<y<<' '<<r<<endl;
                if((a[lf]>b&&a[rt]>b)||(rt>n||lf<1))break;
                cnt++;
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
