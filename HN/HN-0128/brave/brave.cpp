#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
#define endl '\n'
#define pq priority_queue
#define pii pair<int,int>
#define fo(i,l,r) for(int i=l;i<=r;i++)
#define rof(i,r,l) for(int i=r;i>=l;i--)
int o,T,n,m,cnt,mx;
const int N=5e5+10,inf = 1e18;
int a[N],x[N],sum[N];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>o>>T;
    while(T--){
        ++cnt;
        cin>>n>>m;
        fo(i,1,n){
            cin>>a[i];
            mx=max(mx,a[i]);
            sum[i]=sum[i-1]+a[i];
        }
        sum[n+1]=sum[n];
        fo(i,1,n){
            cin>>x[i];
        }
        while(m--){
            int val,pos,r;
            cin>>val>>pos>>r;
            int p=lower_bound(x+1,x+1+n,pos)-x;
            bool fl=1;
            //fo(i,1,n)vis[i]=1;
            int ml=p-1,mr=p,lml,rmr,pv;
            while(r>0){
               //if(cnt==29) cout<<fl<<" "<<pos<<" "<<val<<" "<<r<<" "<<ml<<" "<<mr<<endl;
                lml=ml;rmr=mr;pv=val;
                if(fl==1){
                    if(pos>=x[n])break;
                    //int p=lower_bound(x+1,x+1+n,pos)-x;
                    if(x[mr]-pos>r){
                        break;
                    }
                    r-=x[mr]-pos;
                    pos=x[mr];
                    //if(cnt==72)cout<<p<<endl;
                    for(int i=mr;i<=n;i++){
                        if(x[i]-pos>r){
                            r=0;
                            break;
                        }
                        if(val>=a[i]){
                            val+=a[i];
                            r-=x[i]-pos;
                            pos=x[i];
                            mr=max(mr,i+1);
                        }else{
                            fl=0;
                            r-=x[i]-pos;
                            pos=x[i];
                            mr=max(mr,i);
                            break;
                        }
                    }
                    if(mr>n)break;
                }else{
                    if(pos<=x[1])break;
                    if(pos-x[ml]>r)break;
                    r-=pos-x[ml];
                    pos=x[ml];
                    int p=lower_bound(x+1,x+1+n,pos)-x-1;
                    for(int i=ml;i>=1;i--){
                        if(pos-x[i]>r){
                            r=0;
                            break;
                        }
                        if(val>=a[i]){
                            val+=a[i];
                            r-=pos-x[i];
                            pos=x[i];
                            ml=min(ml,i-1);
                        }else{
                            fl=1;
                            r-=pos-x[i];
                            pos=x[i];
                            ml=min(ml,i);
                            break;
                        }
                    }
                    if(ml<1)break;
                }
                if(fl==1){
                    if(val<a[mr])break;
                }else{
                    if(val<a[ml])break;
                }
            }
            cout<<val<<" ";
        }
        cout<<endl;
    }
    return 0;
}