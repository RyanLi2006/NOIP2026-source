#include <iostream>
using namespace std;
const int MAXN=500005,LG=30;
int c,T,n,q,a[MAXN],x[MAXN],pr[MAXN][LG],nx[MAXN][LG],ls[LG*2+5],y,st,ed,l,r,mid,p;
long long s[MAXN],b,t;
bool flg;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin >> c >> T;
    while(T--){
        cin >> n >> q;
        for(int i = 1;i <= n;i++){
            cin >> a[i];
            s[i]=s[i-1]+a[i];
        }
        s[n+1]=s[n];
        for(int i = 1;i <= n;i++){
            cin >> x[i];
        }
        x[n+1]=x[n]+1;
        x[0]=x[1]-1;
        for(int i = 0;i < LG;i++) pr[0][i]=0;
        for(int i = 1;i <= n;i++){
            for(int j = 0;j < LG;j++){
                if(a[i]>=(1<<j)) pr[i][j]=i;
                else pr[i][j]=pr[i-1][j];
            }
        }
        for(int i = 0;i < LG;i++) nx[n+1][i]=n+1;
        for(int i = n;i >= 1;i--){
            for(int j = 0;j < LG;j++){
                if(a[i]>=(1<<j)) nx[i][j]=i;
                else nx[i][j]=nx[i+1][j];
            }
        }
        while(q--){
            cin >> b >> y >> t;
            if(y>x[n]){
                cout << b << " ";
                continue;
            }
            l=1,r=n;
            while(l<r){
                mid=(l+r)>>1;
                if(x[mid]>=y) r=mid;
                else l=mid+1;
            }
            p=l-1;
            ls[0]=0;
            for(int i = 0;i < LG;i++){
                ls[LG-i]=pr[p][i];
                p=max(0,pr[p][i]-1);
            }
            p=l;
            for(int i = 0;i < LG;i++){
                ls[LG+i+1]=nx[p][i];
                p=min(n+1,nx[p][i]+1);
            }
            ls[LG*2+1]=n+1;
            st=LG,ed=LG+1;
            t-=x[l]-y;
            if(a[ls[ed]]>b && (ls[st]==0 || a[ls[st]]>b)){
                cout << b << " ";
                continue;
            }
            while(t>=0){
                flg=1;
                if(a[ls[ed]]>b) flg=0;
                while(t>=0 && ls[ed]<n+1 && a[ls[ed]]<=b){
                    ed++;
                    t-=x[ls[ed]]-x[ls[ed-1]];
                    b+=s[ls[ed]-1]-s[ls[ed-1]-1];
                }
                if(flg && t<0){
                    l=1,r=n+1;
                    while(l<r){
                        mid=(l+r)>>1;
                        if(x[ls[ed]]-x[mid]+t<0) r=mid;
                        else l=mid+1;
                    }
                    b-=s[ls[ed]-1]-s[l-1];
                    break;
                }
                if(ls[ed]==n+1) break;
                t-=x[ls[ed]]-x[ls[st]];
                if(ls[st]==0 || t<0) break;
                if(a[ls[st]]>b && (ls[ed]==n+1 || a[ls[ed]]>b)) break;
                if(a[ls[st]]>b){
                    t-=x[ls[ed]]-x[ls[st]];
                    if(t<0) break;
                    continue;
                }
                while(t>=0 && ls[st]>0 && a[ls[st]]<=b){
                    st--;
                    t-=x[ls[st+1]]-x[ls[st]];
                    b+=s[ls[st+1]]-s[ls[st]];
                }
                if(t<0){
                    l=1,r=n;
                    while(l<r){
                        mid=(l+r)>>1;
                        if(x[mid]-x[ls[st]]+t>=0) r=mid;
                        else l=mid+1;
                    }
                    b-=s[l-1]-s[ls[st]];
                    break;
                }
                if(ls[st]==0) break;
                t-=x[ls[ed]]-x[ls[st]];
                if(ls[ed]==n+1 || t<0) break;
                if(a[ls[ed]]>b && (ls[st]==0 || a[ls[st]]>b)) break;
            }
            cout << b << " ";
        }
        cout << "\n";
    }
    return 0;
}
