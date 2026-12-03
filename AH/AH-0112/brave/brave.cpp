#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,a[600005],x[600005],f[600005],s[600005];
bool vis[10005];
map<int,int>mp;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        if(c<=2||(c>=4&&c<=6)){
            mp.clear();
            scanf("%lld%lld",&n,&q);
            for(int i=1;i<=n;i++){
                scanf("%lld",&a[i]);
            }
            for(int i=1;i<=n;i++){
                scanf("%lld",&x[i]);
                mp[x[i]]=i;
            }
            while(q--){
                int b,y,r;
                scanf("%lld%lld%lld",&b,&y,&r);
                memset(vis,0,sizeof(vis));
                int op=1;
                for(int i=1;i<=r;i++){
                    if(op==1){
                        y++;
                        int fl=mp[y];
                        if(fl&&!vis[fl]){
                            if(b>=a[fl])b+=a[fl],vis[fl]=1;
                            else op=0;
                        }
                    }else{
                        y--;
                        int fl=mp[y];
                        if(fl&&!vis[fl]){
                            if(b>=a[fl])b+=a[fl],vis[fl]=1;
                            else op=1;
                        }
                    }
                }
                printf("%lld ",b);
            }
            printf("\n");
        }else if(c>=15&&c<=17){
            memset(f,0,sizeof(f));
            memset(s,0,sizeof(s));
            scanf("%lld%lld",&n,&q);
            for(int i=1;i<=n;i++){
                scanf("%lld",&a[i]);
                s[i]=s[i-1]+a[i];
            }
            for(int i=1;i<=n;i++){
                scanf("%lld",&x[i]);
            }
            f[1]=a[1];
            for(int i=2;i<=n;i++){
                if(f[i-1]+s[i-1]>=a[i])f[i]=f[i-1];
                else f[i]=a[i];
            }
            while(q--){
                int b,y,r;
                scanf("%lld%lld%lld",&b,&y,&r);
                int l=1,rr=n;
                while(l<rr){
                    int mid=(l+rr+1)/2;
                    if(b>=f[mid])l=mid;
                    else rr=mid-1;
                }
                int L=1,R=n;
                r-=x[1]-y;
                while(L<R){
                    int mid=(L+R+1)/2;
                    if(x[mid]-x[1]<=r)L=mid;
                    else R=mid-1;
                }
                if(r<0)printf("%lld ",b);
                else{
                    l=min(l,L);
                    if(f[l]<=b)printf("%lld ",b+s[l]);
                    else printf("%lld ",b+s[l-1]);
                }
            }
            printf("\n");
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
