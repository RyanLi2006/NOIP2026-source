#include<bits/stdc++.h>
using namespace std;
int c,y,t,n,q,a[500005],x[500005],maxa[500005];
long long sum[500005],b,maxb[500005];
bool check(int mid,long long r){
    return ((b>=maxb[mid])&&(r>=x[mid]-y));
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    if(c==15||c==16||c==17){
        while(t--){
            cin>>n>>q;
            for(int i=1;i<=n;i++){
                cin>>a[i];
                maxa[i]=max(maxa[i-1],a[i]);
                maxb[i]=max(maxb[i-1],maxa[i]-sum[i-1]);
                sum[i]=sum[i-1]+a[i];
            }
            for(int i=1;i<=n;i++){
                cin>>x[i];
            }
            x[0]=-1e9-1;
            while(q--){
                long long r;
                cin>>b>>y>>r;
                int L=0,R=n,ans=0;
                while(L<=R){
                    int mid=(L+R)/2;
                    if(check(mid,r)){
                        ans=mid;
                        L=mid+1;
                    }else{
                        R=mid-1;
                    }
                }
                cout<<b+sum[ans]<<" ";
            }
            cout<<endl;
        }
        return 0;
    }
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        x[0]=-1e9-1;
        while(q--){
            int o=1;
            long long r;
            cin>>b>>y>>r;
            for(int i=n;i>=1;i--){
                if(y>x[n]){
                    y=1,r=-1;
                    break;
                }
                if(x[i]>=y&&y>x[i-1]){
                    r-=x[i]-y;
                    if(r>=0&&b>=a[i]){
                        b+=a[i];
                    }else if(b<a[i]){
                        o=!o;
                    }
                    y=i;
                    break;
                }
            }
            stack<int> le,ri;
            for(int i=1;i<y;i++){
                le.push(i);
            }
            for(int i=n;i>=y;i--){
                if(i==y&&o==1){
                    continue;
                }
                ri.push(i);
            }
            while(r>=0){
                if(o){
                    if(ri.empty()){
                        r=-1;
                        continue;
                    }
                    r-=x[ri.top()]-x[y];
                    y=ri.top();
                    int k1;
                    if(le.empty()){
                        k1=0;
                    }else{
                        k1=(b<a[le.top()]);
                    }
                    if(r<0||(b<a[ri.top()]&&k1)){break;}
                    if(b>=a[ri.top()]){
                        b+=a[ri.top()];
                        ri.pop();
                    }else{
                        o=!o;
                    }
                }
                if(!o){
                    if(le.empty()){
                        r=-1;
                        continue;
                    }
                    r-=x[y]-x[le.top()];
                    y=le.top();
                    int k1;
                    if(ri.empty()){
                        k1=0;
                    }else{
                        k1=(b<a[ri.top()]);
                    }
                    if(r<0||(b<a[le.top()]&&k1)){break;}
                    if(b>=a[le.top()]){
                        b+=a[le.top()];
                        le.pop();
                    }else{
                        o=!o;
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
