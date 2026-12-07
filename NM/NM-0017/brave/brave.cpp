#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn = 5e5+10;
int n,q,c,t;
ll a[maxn],s[maxn],pos[maxn],b[maxn],pos1[maxn],r[maxn],ri[maxn],le[maxn],nxt[maxn],ans[maxn],pre[maxn],mx=-1e9,mn =1e9;
map<ll,int> mp;
set<ll> se;
void solve(){
    cin>>n>>q;
    mp.clear();
    se.clear();
    
    for (int i=1;i<=n;i++){
        cin>>a[i];
        s[i] = s[i-1]+a[i];
    }
    for (int i=1;i<=n;i++){
        cin>>pos[i];
        mx = max(mx,pos[i]);
        mn = min(mn,pos[i]);
        nxt[i-1] = pos[i];
        pre[i] = pos[i-1];
        se.insert(pos[i]);
        mp[pos[i]] = i;
    }
    nxt[n] = 1e9;
    pre[1] = -1e9;
    for (int i=1;i<=q;i++){
        cin>>b[i]>>pos1[i]>>r[i];
    }
    for (int i=1;i<=q;i++){
        ans[i] = b[i];
        if (pos1[i]>mx) {
        	continue;
		}
        ll j = pos1[i];
        ll k = pos1[i];
        int f = 0;
        while (se.count(k) == 0 && k>mn){
            k--;
        }
        ll k1 = mp[k];
        while (se.count(j) == 0 && j<mx){
            j++;
        }
        if (a[mp[j]]>ans[i]  || j-pos[i]>r[i]) f = 1;
        while (nxt[mp[j]]-pos1[i]<=r[i] && a[mp[nxt[mp[j]]]]<=ans[i]+s[mp[j]]-s[k1] && !f){
            j = nxt[mp[j]];
            if (j >= mx) break;
        }
        //cout<<j<<"\n";
        ri[i] = mp[j];
        //ans[i] += a[ri[i]];
        if (!f) ans[i] += s[ri[i]]-s[k1];
        //cout<<ans[i]<<" "<<i<<"\n";
        if (j == mx) {
            continue;
        }
        ll save = r[i]-2*(j-pos1[i]);
        if (save<=0) continue;
        while (pos1[i]-pre[mp[k]]<=save && a[mp[pre[mp[k]]]]<=ans[i]+s[k1]-s[mp[k]]){
            k = pre[mp[k]];
            if (k <= mn) break;
        }
        //cout<<k<<"\n";
        le[i] = mp[k];
        ans[i] += s[k1]-s[le[i]];
        if (ans[i]>=a[le[i]]) ans[i] += a[le[i]];
        //cout<<ans[i]<<" "<<i<<"\n";
    }
    /*for (int i=1;i<=q;i++){
    	cout<<le[i]<<" "<<ri[i]<<"\n";
	}*/
    for (int i=1;i<=q;i++){
        cout<<ans[i]<<" ";
    }
    cout<<"\n";
    return ;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while (t--){
        solve();
    }
    return 0;
}

