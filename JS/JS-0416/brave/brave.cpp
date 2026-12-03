#include <bits/stdc++.h>
using namespace std;

long long c,T,n,q,a[500005],x[500005],b,y,r;

long long solve(long long b,long long y,long long t){
    if (y>x[n]) return b;
    long long l=1,r=n;
    while (l<r){
        long long mid = (l+r)>>1;
        if (x[mid]<y){
            l=mid+1;
        }
        else{
            r=mid;
        }
    }

    int cnt=0;
    char f = 'R';
    l--;
    while (t>0){
        if (cnt>2) break;
        if (f=='R' && r>n) break;
        if (f=='L' && l<0) break;
        if (f=='R'){
            long long wst = x[r]-y;
            if (wst>t){
                break;
            }
            else{
                t-=wst;
                y=x[r];
                if (b>=a[r]){
                    cnt=0;
                    b+=a[r];
                    r++;
                }
                else{
                    f = 'L';
                    cnt++;
                }
            }
        }
        else{
            long long wst = y-x[l];
            if (wst>t){
                break;
            }
            else{
                t-=wst;
                y = x[l];
                if (b>=a[l]){
                    cnt=0;
                    b+=a[l];
                    l--;
                }
                else{
                    f = 'R';
                    cnt++;
                }
            }
        }

    }
    return b;
}

int main(){
    freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    cin >> c >> T;
    while (T--){
        cin >> n >> q;
        for (int i=1;i<=n;i++){
            cin >> a[i];
        }

        for (int i=1;i<=n;i++){
            cin >> x[i];
        }

        a[0] = 0;
        a[n+1] = 0;
        x[0] = x[1]-1;
        x[n+1] = x[n]+1;
        for (int i=1;i<=q;i++){
            cin >> b >> y >> r;
            cout << solve(b,y,r) << " ";
        }
        cout << endl;
    }
	return 0;
}
