#include <bits/stdc++.h>
#define int long long
#define pb push_back
#define pii pair<int,int>
#define fi first
#define se second
#define rid(x) n-x+1
using namespace std;
const int N = 5e5+10,inf = 1e18;
int n,q,a[N],x[N],pre[N],premax[N][22],suf[N],sufmax[N][22],len;
int askpre(int l,int r){
    int g=31-__builtin_clz(r-l);
    return max(premax[l][g],premax[r-(1<<g)+1][g]);
}
int asksuf(int l,int r){
    int g=31-__builtin_clz(r-l);
    // cout << l << ' ' << r-(1<<g) << "!\n";
    return max(sufmax[l][g],sufmax[r-(1<<g)+1][g]);
}
int query(int b,int y,int t){
    int flag=1;//1+ 0-
    int l1=upper_bound(x+1,x+1+n,y)-x,l0=upper_bound(x+1,x+1+n,y)-x-1;
    int lstr1=l1-1,lstr0=l0+1;
    int ok=0;//cnt of flase
    while(t){
        if(ok==2){
            break;
        }
        if(flag){
            int l=lstr1+1,r=n,res=lstr1;
            while(l<=r){
                int mid=(l+r)>>1;
                // cout << l << ' ' << mid << ' ' << r << ' ' << askpre(l,mid) << ' ' << b-pre[lstr1] << '\n';
                if(askpre(l,mid)<=b-pre[lstr1]){
                    l=mid+1,res=mid;
                }else{
                    r=mid-1;
                }
            }
            if(res==lstr1){
                ok++;
            }else{
                ok=0;
            }
            //go to res+1 from y
            int dis=x[res+1]-y; 
            int tmp=lstr1;
            if(dis>=t){
                y+=t;
                t=0;
                lstr1=upper_bound(x+1,x+1+n,y)-x-1;
                if(lstr1==res+1){
                    lstr1--;
                }
            }else{
                t-=dis;
                y=x[res+1];
                lstr1=res;
            }
            if(lstr1>=tmp)  b+=pre[lstr1]-pre[tmp];
            // cout << y << ' ' << b << ' ' << tmp << ' ' << lstr1 << ' ' << res << ' ' << t << '\n';
        }else{
            int l=1,r=lstr0-1,res=lstr0;
            while(l<=r){
                int mid=(l+r)>>1;
                if(asksuf(mid,r)<=b-suf[lstr0]){
                    r=mid-1,res=mid;
                }else{
                    l=mid+1;
                }
            }
            if(res==lstr0){
                ok++;
            }else{
                ok=0;
            }
            //go to res-1 from y
            int dis=y-x[res-1]; 
            int tmp=lstr0;
            if(dis>=t){
                y-=t;
                t=0;
                lstr0=lower_bound(x+1,x+1+n,y)-x;
                if(lstr0==res-1){
                    lstr0++;
                }
            }else{
                t-=dis;
                y=x[res-1];
                lstr0=res;
            }
            if(lstr0<=tmp)    b+=suf[lstr0]-suf[tmp];
            // cout << y << ' ' << b << ' ' << tmp << ' ' << lstr0 << ' ' << res << ' ' << t << "!\n";
        }
        flag^=1;
    }
    return b;
}
void solve(){
    cin >> n >> q;
    len=31-__builtin_clz(n);
    for(int j = 1;j <= len;j ++){
        for(int i = 1;i <= n+1;i ++){
            premax[i][j]=sufmax[i][j]=-inf;
        }
    }
    pre[0]=suf[n+1]=0;
    for(int i = 1;i <= n;i ++){
        cin >> a[i];
        pre[i]=pre[i-1]+a[i];
        premax[i][0]=a[i]-pre[i-1];
    }
    for(int i = n;i;i --){
        suf[i]=suf[i+1]+a[i];
        sufmax[i][0]=a[i]-suf[i+1];
        // cout << sufmax[i][0] << ' ';
    }
    // cout << '\n';
    for(int j = 1;j <= len;j ++){
        for(int i = 1;i <= n;i ++){
            premax[i][j]=max(premax[i][j-1],premax[min(n+1,i+(1<<(j-1)))][j-1]);
            sufmax[i][j]=max(sufmax[i][j-1],sufmax[min(n+1,i+(1<<(j-1)))][j-1]);
        }
    }
    // cout << asksuf(1,2) << '\n';
    for(int i = 1;i <= n;i ++){
        cin >> x[i];
    }
    x[n+1]=inf;
    x[0]=-inf;
    while(q--){
        int b,y,t;
        cin >> b >> y >> t;
        cout << query(b,y,t);
        if(q)   cout << ' ';
    }
    cout << '\n';
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int c,_;
    cin >> c >> _;
    while(_--){
        solve();
    }
    // cerr << clock()*1.0/CLOCKS_PER_SEC << '\n';
    return 0;
}