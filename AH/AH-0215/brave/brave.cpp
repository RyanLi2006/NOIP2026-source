#include<bits/stdc++.h>

using namespace std;

long long c, t, n, q;
long long sum[500005], diff[500005], x[500005], a[500005];
long long ans[500005], r, b, y;
bool vis[500005];
long long tong[500005];

long long dfs1(long long b, long long y, long long r, int s);
long long dfs2(long long b, long long y, long long r, int s);

long long dfs1(long long b, long long y, long long r, int s){
    if(tong[s]>=2){
        return b;
    }
    if(r==0 || r<(long long)abs(x[s]-y)){
        return b;
    }
    if(s==0||s==(n+1)){
        return b;
    }
    while(vis[s]){
        s++;
    }
    if(!vis[s] && b >= a[s] && r-(long long)abs(x[s]-y)>=0){
        vis[s] = true;
        return dfs1(b+a[s], x[s], r-(long long)abs(x[s]-y), s+1);
    }
    if(b < a[s]){
        tong[s] ++;
        return dfs2(b, x[s], r-(long long)abs(x[s]-y), s-1);
    }
}

long long dfs2(long long b, long long y, long long r, int s){
    if(tong[s]>=2){
        return b;
    }
    if(r==0 || r<(long long)abs(x[s]-y)){
        return b;
    }
    if(s==0||s==(n+1)){
        return b;
    }
    while(vis[s]){
        s--;
    }
    if(!vis[s] && b >= a[s] && r-(long long)abs(x[s]-y)>=0){
        vis[s]=true;
        return dfs2(b+a[s], x[s], r-(long long)abs(x[s]-y), s-1);
    }
    if(b < a[s]){
        tong[s] ++;
        return dfs1(b, x[s], r-(long long)abs(x[s]-y), s+1);
    }
}

long long answer(long long b, long long y, long long r){
    long long ans=b;
    if(y < x[1]){
        for(int i=1; (x[i]-y)<=r && i<=n; i++){
            if(b >= diff[i]){
                ans = b+sum[i];
            }else{
                break;
            }
        }
        return ans;
    }

    int s=n+1;
    for(int i=1; i<=n; i++){
        if(y<x[i]){
            s=i;
            break;
        }
    }
    if(s == (n+1)) return b;
    ans = dfs1(b, y, r, s);
    return ans;
}

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        sum[0] = 0;
        for(int i=1; i<=n; i++){
            sum[i] = 0;
            diff[i] = 0;
        }
        for(int i=1; i<=n; i++){
            cin >> a[i];
            sum[i] = sum[i-1]+a[i];
            diff[i] = a[i]-sum[i-1];
        }
        for(int i=1; i<=n; i++){
            cin >> x[i];
        }
        int op=0;
        while(q--){
            op++;
            cin >> b >> y >> r;
            for(int i=1; i<=n; i++){
                vis[i] = false;
                tong[i] = 0;
            }
            ans[op] = answer(b, y, r);
        }
        for(int i=1; i<=op; i++){
            cout << ans[i] << " ";
        }
        cout << endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
