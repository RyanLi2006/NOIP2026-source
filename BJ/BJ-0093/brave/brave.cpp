#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb emplace_back
#define pii pair<int,int>
#define fi first 
#define se second
#define mid (l+((r-l)>>1))
const int N=5e5+5;
int n,q,a[N],pos[N],lg[N];
ll sum[N],st[21][N],st2[21][N];
inline ll get(int l,int r){
    return max(st[lg[r-l+1]][l],st[lg[r-l+1]][r-(1<<lg[r-l+1])+1])+sum[l-1];
}
inline ll get2(int l,int r){
    return max(st2[lg[r-l+1]][l],st2[lg[r-l+1]][r-(1<<lg[r-l+1])+1])+(sum[n]-sum[r]);
}
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>pos[i];
    for(int i=2;i<=n;i++)lg[i]=lg[i/2]+1;
    for(int i=1;i<=n;i++){
        sum[i]=a[i]+sum[i-1];
        st[0][i]=a[i]-sum[i-1];
    }
    for(int i=1;i<=n;i++)st2[0][i]=a[i]-(sum[n]-sum[i]);
    for(int i=1;i<=20;i++){
        for(int j=1;j<=n-(1<<i)+1;j++){
            st[i][j]=max(st[i-1][j],st[i-1][j+(1<<i-1)]);
            st2[i][j]=max(st2[i-1][j],st2[i-1][j+(1<<i-1)]);
        }
    }
    for(int i=1;i<=q;i++){
        ll now,att,t;
        cin>>att>>now>>t;
        int s,e,op=0;
        e=lower_bound(pos+1,pos+n+1,now)-pos;
        s=e-1;
        while(t){
            if((op==0 && e>n) || (op==1 && s<1))break;
            if(op==0){
                int en=upper_bound(pos+1,pos+n+1,now+t)-pos;
                int l=e,r=en;
                while(l<r){
                    if(get(e,mid)>att)r=mid;
                    else l=mid+1;
                }
                att+=sum[l-1]-sum[e-1];
                if(l==en || (l==e && now==pos[s]))break;
                e=l;
                op^=1;
                t-=pos[e]-now;
                now=pos[e];
            }else{
                int be=lower_bound(pos+1,pos+n+1,now-t)-pos-1;
                int l=be+1,r=s+1;
                while(l<r){
                    if(get2(mid,s)>att)l=mid+1;
                    else r=mid;
                }
                att+=sum[s]-sum[r-1];
                if(r==be+1 || (r==s+1 && now==pos[e]))break;
                s=r-1;
                op^=1;
                t-=now-pos[s];
                now=pos[s];
            }
        }
        cout<<att<<' ';
    }
    cout<<'\n';
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int AC,T;cin>>AC>>T;
    while(T--)solve();
    return 0;
}