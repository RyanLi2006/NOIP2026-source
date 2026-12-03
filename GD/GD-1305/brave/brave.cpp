#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
const ll inf=1e18;
int rdi(){
    int s=0,f=1;char c=getchar();
    for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
    for(;isdigit(c);c=getchar()) s=s*10+(c^48);
    return s*f;
}  
ll rdll(){
    ll s=0;int f=1;char c=getchar();
    for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
    for(;isdigit(c);c=getchar()) s=s*10+(c^48);
    return s*f;
}  
int n,m;
int a[N],p[N];ll s[N],mx[N];
int c,T;
void solve(){
    n=rdi(),m=rdi();
    for(int i=1;i<=n;i++)
        a[i]=rdi(),s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++)
        p[i]=rdi();
    
    if(c>=15&&c<=17){
        mx[0]=-inf;
        for(int i=1;i<=n;i++)
            mx[i]=max(mx[i-1],a[i]-s[i-1]);
        while(m--){
            ll b=rdi();int y=rdi();ll tim=rdll();
            tim-=p[1]-y;
            int L=1,R=n,ans=0;
            while(L<=R){
                int mid=(L+R>>1);
                if(b>=mx[mid]&&tim>=p[mid]-p[1]) ans=mid,L=mid+1;
                else R=mid-1; 
            }
            b+=s[ans];
            cout<<b<<" ";
        }
        cout<<'\n';
        return;
    }

    if(c>=10&&c<=12){
        while(m--){
            ll b=rdi();int y=rdi();ll tim=rdll();
            int l=lower_bound(p+1,p+1+n,y)-p;
            int r=l-1;bool tou=1;
            if(l==n+1){
                cout<<b<<' ';
                continue;
            }
            tim-=p[l]-y;
            int lstl=l,lstr=r;
            if(b>=30){
                int pos=upper_bound(p+1,p+1+n,tim+p[l])-p-1;
                cout<<b+s[pos]-s[l-1]<<" ";
                continue;
            }
            bool flag=1;
            while(tim>=0){
                if(tou){
                    while(r+1<=n&&b-s[l-1]>=a[r+1]-s[r]&&tim>=0){
                        tim-=p[r+2]-p[r+1],r++;
                        if(b+s[r]-s[l-1]>=30){
                            int pos=upper_bound(p+1,p+1+n,tim+p[r+1])-p-1;
                            r=pos;flag=0;break;
                        }
                    }
                    if(!flag) break;
                    if(r==n) break;
                }else{
                    while(l-1>=1&&b+s[r]>=a[l-1]+s[l-1]&&tim>=0){
                        tim-=p[l-1]-p[l-2],l--;
                        if(b+s[r]-s[l-1]>=30){
                            int pos=lower_bound(p+1,p+1+n,p[l-1]-tim)-p;
                            l=pos;flag=0;break;
                        }
                    }
                    if(!flag) break;
                    if(l==1) break;
                }
                tim-=p[r+1]-p[l-1];
                tou^=1;
                if(tou){
                    if(lstl==l&&lstr==r) break;
                    else lstl=l,lstr=r;
                }
            }
            b+=s[r]-s[l-1];
            cout<<b<<' ';
        }
        cout<<'\n';
        return;
    }

    while(m--){
        ll b=rdi();int y=rdi();ll tim=rdll();
        int l=lower_bound(p+1,p+1+n,y)-p;
        int r=l-1;bool tou=1;
        if(l==n+1){
            cout<<b<<' ';
            continue;
        }
        tim-=p[l]-y;
        int lstl=l,lstr=r;
        while(tim>=0){
            if(tou){
                while(r+1<=n&&b-s[l-1]>=a[r+1]-s[r]&&tim>=0)
                    tim-=p[r+2]-p[r+1],r++;
                if(r==n) break;
            }else{
                while(l-1>=1&&b+s[r]>=a[l-1]+s[l-1]&&tim>=0)
                    tim-=p[l-1]-p[l-2],l--;
                if(l==1) break;
            }
            tim-=p[r+1]-p[l-1];
            tou^=1;
            if(tou){
                if(lstl==l&&lstr==r) break;
                else lstl=l,lstr=r;
            }
        }
        b+=s[r]-s[l-1];
        cout<<b<<' ';
    }
    cout<<'\n';
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cout.tie(0);
    c=rdi();T=rdi();
    while(T--) solve();
    return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/