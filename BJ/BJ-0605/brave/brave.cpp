#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e5+5,LOG=25;
ll c,T,n,qs;
ll x[N],a[N],res[N];
ll sum[N],nd[N];
ll pos,now,tim,uptim;
ll nxt;
bool fx,fl;
ll l,r,mid,cur,dat;

stack<int> lft;
stack<int> rght;
struct Query{
    ll atk,tim,pm;
    const bool operator < (const Query &ano) const{
        return atk<ano.atk;
    }
} q[N];
ll tmp,R,up;
ll ans[N];
int main(){

    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    //freopen("brave3.in","r",stdin);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>qs;
        for(ll i=1;i<=n;i++) cin>>a[i];
        for(ll i=1;i<=n;i++) cin>>x[i];
        //for(ll i=1;i<=n;i++) jp1[0][i]=jp0[0][i]=a[i];
        //for(ll i=1;i<=n;i++) val1[0][i]=val0[0][i]=a[i];
        //tim一开始都是0
        //for(ll i=1;(1<<i)<=n;i++){
        //    for(ll j=1;j+(1<<i)-1<=n;j++){
        //        jp1[i][j]=max(jp1[i-1][j],jp1[i-1][j+(1<<(i-1))]);
        //        tim1[i][j]=tim1[i-1][j]+tim1[i-1][j+(1<<(i-1))]+(x[j+(1<<(i-1))]-x[j]);
        //        val1[i][j]=val1[i-1][j]+val1[i-1][j+(1<<(i-1))];
        //        cout<<i<<" "<<j<<": "<<jp1[i][j]<<" "<<tim1[i][j]<<" "<<val1[i][j]<<"\n";
        //    }
        //}
        //for(ll i=1;(1<<i)<=n;i++){
        //    for(ll j=0;j+(1<<i)-1<=n;j++){
        //       jp0[i][j+(1<<(i-1))]=max(jp0[i-1][j],jp0[i-1][j+(1<<(i-1))]);
        //        tim0[i][j+(1<<(i-1))]=tim0[i-1][j]+tim0[i-1][j+(1<<(i-1))]+(x[j+(1<<(i-1))]-x[j]);
        //        val0[i][j+(1<<(i-1))]=val0[i-1][j]+val0[i-1][j+(1<<(i-1))];
        //        cout<<i<<" "<<(j+(1<<(i-1)))<<": "<<jp0[i][j+(1<<(i-1))]<<" "<<tim0[i][j+(1<<(i-1))]<<" "<<val0[i][j+(1<<(i-1))]<<"\n";
        //    }
        //}
        if(0<=c<=9){
            for(ll i=1;i<=qs;i++){
                cin>>now>>pos>>tim;
                while(lft.size()) lft.pop();
                while(rght.size()) rght.pop();
                for(ll j=1;j<=n;j++){
                    if(x[j]>pos) break;
                    lft.push(j);
                }
                for(ll j=n;j>=1;j--){
                    if(x[j]<pos) break;
                    rght.push(j);
                }
                fx=1;
                while(tim>=0){
                    if(lft.size()&&rght.size()&&now<a[lft.top()]&&now<a[rght.top()]) break;
                    if(fx==1&&rght.size()){
                        cur=rght.top();
                        rght.pop();
                    }
                    else if(fx==1) break;
                    if(fx==0&&lft.size()){
                        cur=lft.top();
                        lft.pop();
                    }
                    else if(fx==0) break;
                    tim-=abs(x[cur]-pos);
                    pos=x[cur];
                    if(tim>=0){
                        //cout<<"Here\n";
                        if(now>=a[cur]) now+=a[cur];
                        else{
                            if(fx==1) rght.push(cur);
                            else lft.push(cur);
                            fx^=1;
                        }
                    }
                }
                cout<<now<<" ";
            }
        } else if(15<=c<=17) {
            for(ll i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
            for(ll i=1;i<=qs;i++){
                cin>>q[i].atk>>tmp>>q[i].tim;
                q[i].tim+=tmp;//能走的长度
                q[i].pm=i;
            }
            sort(q+1,q+qs+1);
            for(ll i=1;i<=qs;i++){
                now=q[i].atk;
                while(R<n){
                    if(now+sum[R]>=a[R+1]) R++;
                    else break;
                }
                ll l=1,r=R;
                while(l<=r){
                    mid=(l+r)>>1;
                    if(x[mid]<=q[i].tim){
                        dat=mid;
                        l=mid+1;
                    } else r=mid-1;
                }
                ans[q[i].pm]=now+sum[dat];
            }
            for(ll i=1;i<=qs;i++) cout<<ans[i]<<" ";
        }
        cout<<"\n";
    }
    return 0;

}
//RP++
//10:24
//T2
//1~9
//15~17
