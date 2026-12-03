
#include <bits/stdc++.h>
#define il inline
#define int ll
using namespace std;
using ll = long long;
using ull = unsigned long long;
using ld = long double;
namespace my_space{
    const int maxn = 5050;
    const int mod = 1e9+7;
    int n,p;
    int pw[maxn];
    int f[25][25][25];
    int a[maxn];
    //QWQ
    int lst[25];
    il void work(){
        cin >> n >> p;
        pw[0] = 1;
        for(int i = 1;i<=n;i++){
            pw[i] = pw[i-1]*p%mod;
        }
        for(int i = 1;i<=n;i++){
            cin >> a[i];
        }
        memset(f,0,sizeof(f));
        for(int i = 1;i<=n;i++){
            for(int col = 0;col<=n;col++){
                f[i][i][col] = pw[col];

                if(i!=col){
                    f[i][i][col] = (f[i][i][col]+pw[i])%mod;
                }
            }
            f[i][i][n+1] = pw[a[i]]%mod;
            if(i!=a[i]) f[i][i][n+1] =  (f[i][i][n+1]+pw[i])%mod;
        }
        /*
        for(int i = 1;i<n;i++){
            for(int col = 0;col<=n;col++){
                int x = pw[col],y = pw[col];
                if(col!=a[i]) x = (x+pw[a[i]])%mod;
                if(col!=a[i+1]) y = (y+pw[a[i+1]])%mod;
                f[i][i+1][col] = x*y%mod;
            }
        }*/
        for(int i = 1;i<=n;i++){
            for(int j = 0;j<=n+1;j++){
                f[i][i-1][j] = 1;
            }
        }
        a[0] = -1;
        for(int len = 2;len<=n;len++){
            for(int l = 1;l+len-1<=n;l++){
                int r = l+len-1;
                for(int base = 1;base<=n+1;base++){
                    for(int mid = r;mid>=l;mid--){
                        for(int col = mid;col<=r;col++){
                            if(col == base) continue;
                            //if(l == 1 && r == 2 && base == 3 && col == 1) cerr << "QWQ" << endl;
                            //if(l == 1 && r == 2 && base == 2 && col == 2)cerr << "QWQ" << endl;// cerr << mid+1 << ' ' << r << ' ' << col << ' ' << f[l][mid-1][base]*pw[col] << endl;
                            if(col == a[mid] && col!=mid) continue;
                            if(mid!=r){
                                if(l == 1 && r == 3 && base == 4) cerr << f[l][mid-1][base]*f[mid+1][r-1][col] << ' ' << mid << ' ' << col << endl;;
                                //if(l == 1 && r == 3 && base == 4 && mid == 1 && col == 3) cerr << f[l][mid-1][base]*f[mid+1][r-1][col]%mod*pw[col]%mod*pw[col]%mod << endl;
                                f[l][r][base] = (f[l][r][base]+f[l][mid-1][base]*f[mid+1][r-1][col]%mod*pw[col]%mod*pw[col]%mod)%mod;
                            } else{//if(l == 1 && r == 3 && base == 4) cerr << mid << ' ' << col << endl;
                                //if(l == 1 && r == 3 && base == 4) cerr << mid << ' ' << col << endl;
                                f[l][r][base] = (f[l][r][base]+f[l][mid-1][base]*pw[col]%mod)%mod;
                                //if(l == 1 && r == 2 && base == n+1) cerr << "f[" << l << "][" << mid-1 << "][" << col << "---->"  << f[l][mid-1][base]*pw[col] << endl;
                            }
                        }
                        /*
                        if(base<l){
                            f[l][r][base] = (f[l][r][base]+f[l+1][r-1][base]*pw[base]%mod*pw[base]%mod)%mod;
                        }
                        */
                    }
                    if(base!=n+1)f[l][r][base] = (f[l][r][base]+f[l][r-1][base]*pw[base]%mod)%mod;
                    else{
                        //if(l == 1 && r== 3) cerr << "QWQ" << endl;
                        if(a[r]<l || a[r]>r){
                            f[l][r][base] = (f[l][r][base]+f[l][r-1][base]*pw[a[r]])%mod;
                        }
                    }
                    //if(l == 1 && r == 2 && base == 2) cerr << f[l][r-1][base]*pw[base] << endl;
                }
            }
        }
        //cerr << f[1][3][4];
        //cerr << f[1][2][1];
        cout << f[1][n][n+1] << endl;
    }
    signed main(){
        ios::sync_with_stdio(0);
        cin.tie(0);cout.tie(0);
        int c,t;
        cin >> c >> t;
        while(t--){
            work();
        }
        return 0;
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    my_space::main();
    return 0;
}
