#include<bits/stdc++.h>
#define int long long
#define N 600005 
using namespace std;
bool _S;
int n,q;
struct node{
    int x,a;
}a1[N];
struct qode{
    int b,y,olen,oor,l,id;
}qr[N];
int val[N],pos[N];
namespace bf{
int solve(int id){
    int l=qr[id].l,rst=qr[id].olen;
    int cur=l,dir=1,sum=qr[id].b;
    int lst=cur-1;
    // cout<<"q "<<id<<endl;
    // cout<<cur<<' '<<rst<<endl;
    while(rst>=0){
        if(cur>n or cur<1) break;
        if(sum<val[cur]){
            dir=-dir;
            if(lst>n or lst<1) break;
            if(sum<val[lst]) break;
            if(cur+dir>n or cur+dir<1) break;
            rst-=(-dir)*(pos[cur]-pos[lst]);
            int tmp=cur;
            cur=lst;
            lst=tmp;
            continue;
        }
        sum+=val[cur];
        rst-=dir*(pos[cur+dir]-pos[cur]);
        cur+=dir;
    }
    return sum;
}
}
namespace szszszszszsz{
int sum[N],d[N],maxn[N];
void solve(){
    for(int i=1;i<=n;i++) sum[i]=sum[i-1]+val[i];
    for(int i=1;i<=n;i++) d[i]=val[i]-sum[i-1];
    maxn[0]=-1e18;
    for(int i=1;i<=n;i++) maxn[i]=max(maxn[i-1],d[i]);
    for(int i=1;i<=q;i++){
        int P=upper_bound(maxn+1,maxn+n+1,qr[i].b)-maxn-1;
        int P2=upper_bound(pos+1,pos+n+1,qr[i].y+qr[i].oor)-pos-1;
        // cout<<qr[i].y+qr[i].olen;
        // cout<<P<<' '<<P2<<' '<<"ans = ";
        cout<<sum[min(P,P2)]+qr[i].b<<' ';
        // cout<<endl;
    }
    cout<<'\n';
}
}
namespace woshishaziashijianshaokanleyigexiaoshi{
int presum[N],premcg[N],sufsum[N],sufmcg[N],pred[N],sufd[N],pm[N],sm[N];
int pretot,suftot;
void solve(){
    for(int i=1;i<=n;i++) presum[i]=presum[i-1]+val[i];
    sufsum[n+1]=0;
    for(int i=n;i>=1;i--) sufsum[i]=sufsum[i+1]+val[i];
    for(int i=1;i<=n;i++) pred[i]=val[i]-presum[i-1];
    for(int i=n;i>=1;i--) sufd[i]=val[i]-sufsum[i+1];
    pm[0]=sm[n+1]=-1e18;
    for(int i=1;i<=n;i++) pm[i]=max(pm[i-1],pred[i]);
    for(int i=n;i>=1;i--) sm[i]=max(sm[i+1],sufd[i]);
    pretot=suftot=0;
    for(int i=1;i<=n;i++) if(pm[i]!=pm[i-1]) premcg[++pretot]=i;
    premcg[++pretot]=n+1;
    for(int i=n;i>=1;i--) if(sm[i]!=sm[i+1]) sufmcg[++suftot]=i;
    sufmcg[++suftot]=0;
    reverse(sufmcg+1,sufmcg+suftot+1);
    for(int id=1;id<=q;id++){
        int rst=qr[id].olen;
        int cur=qr[id].l,dir=1,sum=qr[id].b;
        int lst=cur-1;// ciliuhui data
        int Last1=-1;// last stop
        int LAst1=-1;
        while(rst>=0){
            if(cur>n or cur<1) break;
            if(sum<val[cur] and sum<val[lst]) break;
            if(sum<val[cur]){
                dir=-dir;
                if(lst>n or lst<1) break;
                if(sum<val[lst]) break;
                if(cur+dir>n or cur+dir<1) break;
                rst-=(-dir)*(pos[cur]-pos[lst]);
                int tmp=cur;
                cur=lst;
                lst=tmp;
                continue;
            }
            if(dir==1){
                int x=lower_bound(premcg+1,premcg+pretot+1,cur)-premcg;
                int L=x,R=pretot-1,fin=L-1;
                while(L<=R){
                    int mid=(L+R)>>1;
                    int P=premcg[mid];
                    if(val[P]-presum[P-1]+presum[cur-1]<=sum){
                        fin=mid;
                        L=mid+1;
                    }
                    else{
                        R=mid-1;
                    }
                }
                int p2=upper_bound(pos+1,pos+n+1,pos[cur]+rst)-pos-1;
                int p1=premcg[fin+1]-1;
                int p=min(p1,p2);
                sum+=presum[p]-presum[cur-1];
                rst-=pos[p+1]-pos[cur];
                if(p2<=p1) break;
                cur=p+1;
                if(Last1==cur) break;
                Last1=cur;
            }
            else{
                int x=upper_bound(sufmcg+1,sufmcg+suftot+1,cur)-sufmcg-1;
                int L=2,R=x,fin=R+1;
                while(L<=R){
                    int mid=(L+R)>>1;
                    int P=sufmcg[mid];
                    if(val[P]-(sufsum[P+1]-sufsum[cur+1])<=sum){
                        fin=mid;
                        R=mid-1;
                    }
                    else{
                        L=mid+1;
                    }
                }
                int p2=lower_bound(pos+1,pos+n+1,pos[cur]-rst)-pos;
                int p1=sufmcg[fin-1]+1;
                int p=max(p1,p2);
                sum+=sufsum[p]-sufsum[cur+1];
                rst-=pos[cur]-pos[p-1];
                if(p2>=p1) break;
                cur=p-1;
                if(LAst1==cur) break;
                LAst1=cur;
            }
        }
        cout<<sum<<' ';
    }
    cout<<'\n';
}
}
bool _E;
signed main(){
    // cerr<<(&_S-&_E)/1024.0/1024.0<<endl;
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int c,t;
cin>>c>>t;
while(t--){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a1[i].a;
    for(int i=1;i<=n;i++) cin>>a1[i].x;
    for(int i=1;i<=q;i++) cin>>qr[i].b>>qr[i].y>>qr[i].olen,qr[i].id=i,qr[i].oor=qr[i].olen;
    sort(a1+1,a1+n+1,[](node a,node b){
        return a.x<b.x;
    });
    for(int i=1;i<=n;i++) val[i]=a1[i].a,pos[i]=a1[i].x;
    // cout<<n<<endl;
    // for(int i=1;i<=n;i++) cout<<val[i]<<' ';cout<<endl;
    for(int i=1;i<=q;i++){
        qr[i].l=lower_bound(pos+1,pos+n+1,qr[i].y)-pos;
        qr[i].olen-=pos[qr[i].l]-qr[i].y;
    }
    if(c>=15 and c<=17){
        szszszszszsz::solve();
        continue;
    }
    if(n<=2000 and q<=2000){
        for(int i=1;i<=q;i++){
            cout<<bf::solve(i)<<' ';
        }
        cout<<'\n';
        continue;
    }
    woshishaziashijianshaokanleyigexiaoshi::solve();
    continue;
}
    return 0;
}