#include <bits/stdc++.h>
using namespace std;
const int N=500005;
int c,t;
long long n,q,a[N],x[N],b,y,r,sum[N];

long long bfindx(long long l, long long r, long long b){
    long long mid;
    while(l<r){
        mid=(l+r)>>1;
        if(x[mid]<=b){
            l=mid+1;
        }else{
            r=mid;
        }
    }
    return r;
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin >> c >> t;
    while(t--){
        memset(x,0,sizeof(x));
        memset(a,0,sizeof(a));
        cin >> n >> q;
        for(int i = 1; i <= n; i++) {
            cin >> a[i];
            sum[i]=sum[i-1]+a[i];
        }
        for(int i = 1; i <= n; i++) {
            cin >> x[i];
        }
        while(q--){
            //cout << 1;
            cin >> b >> y >> r;
            long long fid=bfindx(1,n,y);
            if(x[fid]<y){
                cout << b << " ";continue;
            }
            if(r<x[fid]-y){
                cout << b << " ";continue;
            }
            r-=(x[fid]-y);
            long long rid=fid;
            while(a[rid]<=b&&rid<=n&&(x[rid+1]-x[rid]<=r)){
                    r-=x[rid+1]-x[rid];
                    rid++;
            }
            b+=sum[rid-1]-sum[fid-1];
            if(a[rid]<=b){
                if(x[rid+1]-x[rid]>r)b+=a[rid];
                cout << b << " ";
                continue;
            }

            long long lid=fid-1;
            if(r<x[rid]-x[lid]){
                cout << b << " ";
                continue;
            }
            r-=x[rid]-x[lid];

            while(a[lid]<=b&&lid>0&&(x[lid]-x[lid-1]<=r)){
                    r-=x[lid]-x[lid-1];
                    lid--;
            }
            b+=sum[fid-1]-sum[lid];
            if(a[lid]<=b){
                cout << b << " ";
                continue;
            }
            if(r<x[rid]-x[lid]){
                if(x[lid]-x[lid-1]>r)b+=a[lid];
                cout << b << " ";
                continue;
            }r-=x[rid]-x[lid];
            long long llid=-1,lrid=-1;
            while(r>0){
                //cout << b;
                if(llid==lid&&lrid==rid){
                        //cout << lid << " " << rid << "::";
                    cout << b << " ";
                    break;
                }
                llid=lid,lrid=rid;

                while(a[rid]<=b&&rid<=n&&(x[rid+1]-x[rid]<=r)){
                    r-=x[rid+1]-x[rid];
                    rid++;
                }
                b+=sum[rid-1]-sum[lrid-1];
                if(a[rid]<=b){
                    if(x[rid+1]-x[rid]>r)b+=a[rid];
                    cout << b << " ";
                    break;
                }

                if(r<x[rid]-x[lid]){
                    cout << b << " ";
                    break;
                }r-=x[rid]-x[lid];

                while(a[lid]<=b&&lid>0&&(x[lid]-x[lid-1]<=r)){
                    r-=x[lid]-x[lid-1];
                    lid--;
                }
                b+=sum[llid]-sum[lid];
                if(a[lid]<=b){
                        if(x[lid]-x[lid-1]>r)b+=a[lid];
                    cout << b << " ";
                    break;
                }
                if(r<x[rid]-x[lid]){
                    cout << b << " ";
                    break;
                }r-=x[rid]-x[lid];
            }
        }
        cout << endl;
    }
    return 0;
}
