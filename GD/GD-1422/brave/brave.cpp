#include<bits/stdc++.h>
#define int long long
#define For(i,j,k) for(int i=j;i<=k;i++)
#define Fro(i,j,k) for(int i=j;i>=k;i--)
using namespace std;
const int N=5e5+10;
int c,t,n,q,a[N],x[N],suma[N],sta[22][N],stt[22][N];
set<int> s,st;
map<pair<int,int>,bool> vis;
int query(int l,int r){
    if(l>r) return 0;
    if(l==r) return a[l];
    int x=__lg(r-l+1);
    return max(sta[x][l],sta[x][r-(1<<x)+1]);
}
int query2(int l,int r){
    if(l>r) return 0;
    if(l==r) return l;
    int x=__lg(r-l+1);
    return sta[x][l]>=sta[x][r-(1<<x)+1]?stt[x][l]:stt[x][r-(1<<x)+1];
}
bool check(int b,int pos,int pos2){
    int x=query(1,pos);
    if(b+suma[pos2]>=x) return true;
    if(check(b,query2(1,pos-1),pos2)) return b+suma[pos-1]>=x;
    else return false;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    if(c>=15&&c<=17){
        while(t--){
            cin>>n>>q;
            For(i,1,n) cin>>a[i],suma[i]=suma[i-1]+a[i];
            For(i,1,n) sta[0][i]=a[i],stt[0][i]=i;
            For(j,1,__lg(n)){
                For(i,1,n-(1<<j)+1){
                    sta[j][i]=max(sta[j-1][i],sta[j-1][i+(1<<(j-1))]);
                    stt[j][i]=sta[j-1][i]>=sta[j-1][i+(1<<(j-1))]?stt[j-1][i]:stt[j-1][i+(1<<(j-1))];
                }
            }
            For(i,1,n) cin>>x[i];
            while(q--){
                int b,y,r;
                cin>>b>>y>>r;
                int l=1,R=n,res1=0,res2=0;
                while(l<=R){
                    int mid=(l+R)/2;
                    if(x[mid]-y<=r) l=mid+1,res1=mid;
                    else R=mid-1;
                }
                l=1,R=n;
                int tmp=0;
                while(l<=R){
                    int mid=(l+R)/2;
                    if(suma[mid]<=b) l=mid+1,tmp=mid;
                    else R=mid-1;
                }
                if(!tmp){
                    cout<<b<<' ';
                    continue;
                }
                l=1,R=n;
                while(l<=R){
                    int mid=(l+R)/2;
                    if(check(b,mid,tmp)) l=mid+1,res2=mid;
                    else R=mid-1;
                }
                int pos=min(res1,res2);
                cout<<b+suma[pos]<<' ';
            }
            cout<<'\n';
        }
        return 0;
    }
    while(t--){
        s.clear(),st.clear();
        cin>>n>>q;
        For(i,1,n) cin>>a[i];
        For(i,1,n) cin>>x[i],s.insert(x[i]),st.insert(x[i]);
        while(q--){
            s=st;
            int b,y,r;
            cin>>b>>y>>r;
            auto it=s.lower_bound(y);
            if(it==s.end()){
                cout<<b<<' ';
                continue;
            }
            int pos=*it;
            int sum=0;
            bool f=1;
            vis.clear();
            while(sum<=r){
                sum+=abs(pos-y);
                if(sum>r) break;
                y=pos;
                int p=lower_bound(x+1,x+n+1,pos)-x;
                if(vis.count({p,b})) break;
                vis[{p,b}]=1;
                if(a[p]<=b){
                    s.erase(pos);
                    b+=a[p];
                    auto it=s.lower_bound(y);
                    if(it==s.end()) break;
                    if(f) pos=*it;
                    else{
                        if(it==s.begin()) break;
                        pos=*prev(it);
                    }
                } else {
                    auto it=s.upper_bound(y);
                    f=!f;
                    if(f) pos=*it;
                    else{
                        if(prev(it)==s.begin()) break;
                        pos=*prev(prev(it));
                    }
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}