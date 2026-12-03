#include<bits/stdc++.h>
using namespace std;

long long n, m, c, T, t[600100];

struct node{
    long long x, val;
}a[1001000];

bool cmp(node p, node q){
     return p.x < q.x;
}

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>m;
        for(int i = 1; i <= n; i++){
            cin>>a[i].val;
        }
        for(int i = 1; i <= n; i++){
            cin>>a[i].x;
        }
        sort(a+1, a+1+n, cmp);
        for(int i = 1; i <= n; i++){
            t[i] = a[i].x;
        }
        while(m--){
            long long att, st, tim;
            cin>>att>>st>>tim;
            long long l = 0, r = 0;
            for(int i = 1; i <= n; i++){
                if(t[i] >= st){
                    l = i;
                    r = i;
                    tim -= t[i]-st;
                    break;
                }
            }
            l = r-1;
            long long dir = 1, now = att;
            if(st > a[n].x){
                cout<<att<<" ";
                continue;
            }
            if(a[l].val > att && a[r].val > att){
                cout<<att<<" ";
                continue;
            }
            while(tim >= 0){
                if((l == 0 && dir == 0) || (r == n+1 && dir == 1)){
                    break;
                }
                if(dir == 1){
                    if(a[r].val > now){
                        dir = 0;
                        if(a[l].val > now){
                            break;
                        }
                        tim -= a[r].x-a[l].x;
                    }else{
                        now += a[r].val;
                        r++;
                        if(r > n){
                            break;
                        }
                        tim -= a[r].x - a[r-1].x;
                    }
                }else{
                    if(a[l].val > now){
                        dir = 1;
                        tim -= a[r].x-a[l].x;
                        if(a[r].val > now){
                            break;
                        }
                    }else{
                        now += a[l].val;
                        l--;
                        if(l == 0){
                            break;
                        }
                        tim -= a[l].x - a[l+1].x;
                    }
                }
            }
            cout<<now<<" ";
        }
        cout<<endl;
    }
    return 0;
}
