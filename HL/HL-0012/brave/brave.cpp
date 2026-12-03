#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 5e5 + 10;
int n, m, T, C, q, s;
ll atk, t;
int a[N], v[N];
int b[N], c[N], stb[N][20], stc[N][20];
ll tal[N];
int ef(int l, int r, int k){
    while(l < r){
        int mid = (l + r) >> 1;
        if(a[mid] >= k) r = mid;
        else l = mid + 1;
    }
    return l;
}
int getmaxb(int l, int r){
    int x = log2(r - l + 1);
    return max(stb[l][x], stb[r - (1 << x) + 1][x]);
}
int getmaxc(int l, int r){
    int x = log2(r - l + 1);
    return max(stc[l][x], stc[r - (1 << x) + 1][x]);
}
bool tow, key;
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> C >> T;
    while(T--){
        scanf("%d %d", &n, &q);
        for(int i = 1; i <= n; i++)
            scanf("%d", &v[i]);
        for(int i = 1; i <= n; i++)
            scanf("%d", &a[i]);
        for(int i = 1; i <= n; i++){
            b[i] = v[i] - v[i - 1], c[i] = v[i] - v[i + 1];
            stb[i][0] = b[i], stc[i][0] = c[i];
            tal[i] = tal[i - 1] + v[i];
        }
        int r0 = log2(n) + 1;
        for(int j = 1; j < r0; j++){
            for(int i = 1; i + (1 << j) - 1 <= n; i++){
                stb[i][j] = max(stb[i][j - 1], stb[i + (1 << (j - 1))][j - 1]);
                stc[i][j] = max(stc[i][j - 1], stc[i + (1 << (j - 1))][j - 1]);
            }
        }
        while(q--){
            scanf("%lld %d %lld", &atk, &s, &t);
            int r = ef(1, n, s), l = r - 1;
            tow = 1;
            if(r == n && a[r] < s){
                printf("%lld ", atk);
                continue;
            }
            while(1){
                if(atk < v[r] && atk < v[l])break;
                key = 0;
                if(tow){
                    if(a[r] - s > t)break;
                    if(atk >= v[r]){
                        for(int j = 0; ; j++){
                            if(getmaxb(r, min(r + (1 << j) - 1, n)) > atk || a[min(r + (1 << j) - 1, n)] - s > t){
                                if(!j || !t){key = 1;break;}
                                t -= a[r + (1 << (j - 1)) - 1] - s;
                                s = a[r + (1 << (j - 1)) - 1];
                                atk += tal[r + (1 << (j - 1)) - 1] - tal[r - 1];
                                r += (1 << (j - 1));
                                break;
                            }
                            else if(r + (1 << j) - 1 > n){
                                atk += tal[n] - tal[r - 1];
                                key = 1;
                                break;
                            }
                        }
                    }
                    else{
                        t -= a[r] - s;
                        s = a[r];
                        tow = 0;
                    }
                }
                else{
                    if(!l)break;
                    if(s - a[l] > t)break;
                    if(atk >= v[l]){
                        for(int j = 0; ; j++){
                            if(getmaxc(max(l - (1 << j) + 1, 1), l) > atk || s - a[max(l - (1 << j) + 1, 1)] > t){
                                if(!j || !t){key = 1;break;}
                                t -= s - a[l - (1 << (j - 1)) + 1];
                                s = a[l - (1 << (j - 1)) + 1];
                                atk += tal[l] - tal[l - (1 << (j - 1))];
                                l -= (1 << (j - 1));
                                break;
                            }
                            else if(l - (1 << j) + 1 < 1){
                                atk += tal[l];
                                key = 1;
                                break;
                            }
                        }
                    }
                    else{
                        t -= s - a[l];
                        s = a[l];
                        tow = 1;
                    }
                }
                if(key)break;
            }
            printf("%lld ", atk);
        }
        puts("");
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
