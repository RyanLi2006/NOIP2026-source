#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

inline ll read(){
    ll ans = 0,f = 1;
    char c = getchar();
    while(c < '0' || c > '9'){
        if(c == '-') f = -1;
        c = getchar();
    }
    while(c >= '0' && c <= '9'){
        ans = ans*10+c-'0';
        c = getchar();
    }
    return ans*f;
}

ll n,q,a[500005],x[500005];
ll att,pos,tim,dir;
ll l,r,mid;
ll tar,blol,blor;
ll bef[500005],nxt[500005];

void sol(){
    n = read();q = read();
    for(int i = 1;i <= n;i++) a[i] = read();
    for(int i = 1;i <= n;i++) x[i] = read();

    while(q--){
        att = read();pos = read();tim = read();
        if(pos > x[n]){
            cout<< att <<' ';
            continue;
        }

        for(int i = 1;i <= n;i++){
            bef[i] = i-1;
            nxt[i] = i+1;
        }
        bef[n+1] = n;
        nxt[0] = 1;

        l = 0;r = n+1;dir = 1;
        blol = -1;blor = -1;
        while(r-l > 1){
            mid = (l+r)/2;
            if(x[mid] > pos){
                tar = mid;r = mid;
            }
            else l = mid;
        }

        while(abs(pos-x[tar]) <= tim && tar >= 1 && tar <= n){
            if(att >= a[tar]){
                att += a[tar];
                bef[nxt[tar]] = bef[tar];
                nxt[bef[tar]] = nxt[tar];
            }
            else{
                if(dir == 1){
                    if(tar != blor) blor = tar;
                    else break;
                }
                else if(dir == -1){
                    if(tar != blol) blol = tar;
                    else break;
                }
                dir *= -1;
            }

            tim -= abs(pos-x[tar]);
            pos = x[tar];
            if(dir == 1) tar = nxt[tar];
            else tar = bef[tar];
        }

        cout << att << ' ';

    }
    cout<< '\n';
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    ll c,t;c = read();t = read();
    while(t--) sol();

    fclose(stdin);fclose(stdout);
    return 0;
}
