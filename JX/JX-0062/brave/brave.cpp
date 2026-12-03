#include <bits/stdc++.h>
using namespace std;
const int N = 5e5+10;
#define int long long
int c,t;
long long x[N],L[N],R[N];
long long sum[N],a[N];
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        int n,q;
        cin>>n>>q;
        for(int i = 1; i<=n; i++) cin>>a[i];
        for(int i = 1; i<=n; i++) cin>>x[i];
        for(int i = 1;i<=n;i++) sum[i]=sum[i-1]+a[i];
        for(int i = 1;i<=n;i++){
            L[i]=i;
            int e = a[i];
            while(a[L[i]-1]<=e&&1<=L[i]-1){
                e = sum[i]-sum[L[L[i]-1]-1];
                L[i]=L[L[i]-1];
            }
        }
        for(int i = n;i>=1;i--){
            R[i]=i;
            int e = a[i];
            while(a[R[i]+1]<=e&&R[i]+1<=n){
                e = sum[R[R[i]+1]]-sum[i-1];
                R[i] = R[R[i]+1];
            }
        }
        for(int i = 1;i<=q;i++){
            int b,y,r;
            cin>>b>>y>>r;
            int p = n+1,lt=1,gt=n;
            while(lt<=gt){
                int mid = (lt+gt)/2;
                if(y<=x[mid]){
                    p=mid;
                    gt=mid-1;
                }else lt=mid+1;
            }
            int j=p-1,k=p,d=1;
            while(true){
                if(r==0) break;
                if(d==1){
                    while(k<=n&&x[R[k]]-y<=r&&b>=a[k]){
                        r-=x[R[k]]-y;
                        y=x[R[k]];
                        b+=sum[R[k]]-sum[k-1];
                        k=R[k]+1;
                        d=-1;
                    }
                    if(k==n+1) break;
                    if(b>=a[k])
                        for(int p = R[k];p>=k;p--){
                            if(x[p]-y<=r){
                                r-=x[p]-y;
                                y=x[p];
                                b+=sum[p]-sum[k-1];
                                k=p+1;
                                d=-1;
                                break;
                        }
                    }
                    if(k==n+1) break;
                    if(d==1) break;
                }
                if(d==-1){
                    while(j>=1&&y-x[L[j]]<=r&&b>=a[j]){
                        r-=y-x[L[j]];
                        y=x[L[j]];
                        b+=sum[j]-sum[L[j]-1];
                        j=L[j]-1;
                        d=1;
                    }
                    if(j==0) break;
                    if(b>=a[j])
                        for(int p= L[j];p<=j;p++){
                            if(y-x[p]<=r){
                                r-=y-x[p];
                                y=x[p];
                                b+=sum[j]-sum[p-1];
                                j=p-1;
                                d=1;
                                break;
                        }
                    }
                    if(j==0) break;
                    if(d==-1) break;
                }
            }
            cout<<b<<" \n"[i==q];
        }
        break;
    }
    return 0;
}
