#include<bits/stdc++.h>
#define rep(i,s1,s2,s3) for(i = (s1);i <= (s2);i += (s3))
#define r(i,s1,s2,s3) for(i = (s1);i >= (s2);i -= (s3))
#define ull unsigned ll
#define ll long long
using namespace std;
ll n,q,s[500010],a[500010],x[500010],ans[500010],pre[500010],nxt[500010];
struct node{
	ll harm,idx,tim,id;
}qe[500010];
bool cmp(node a,node b){
	return a.harm < b.harm;
}
ll cnt(ll harm,ll idx,ll tim){
    ll i,f = 1,j = upper_bound(x + 1,x + n + 1,idx) - x;
    rep(i,1,n,1) pre[i] = i + 1,nxt[i] = i - 1;
    tim -= x[j] - idx;
    //cout<<x[j]<<' '<<a[j]<<'\n';
    //cout<<harm<<' '<<j<<' '<<tim<<'\n';
    while(j && j <= n && tim >= 0){
        if(a[j] > harm){
            if(f > 0){
				if(a[nxt[j]] > harm) break;
				tim -= x[j] - x[nxt[j]],j = nxt[j];
            }else{
				if(a[pre[j]] > harm) break;
				tim -= x[pre[j]] - x[j],j = pre[j];
			}
            f = -f;
        }else{
            harm += a[j];
            pre[nxt[j]] = pre[j];
            nxt[pre[j]] = nxt[j];
            if(f < 0) tim -= x[j] - x[nxt[j]],j = nxt[j];
            else tim -= x[pre[j]] - x[j],j = pre[j];
        }
        //cout<<harm<<' '<<j<<' '<<tim<<'\n';
    }
    //cout<<'\n';
    return harm;
}
int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ll i,c,t,j,h;
    cin>>c>>t;
    if(c < 10){
        while(t--){
            cin>>n>>q;
            x[n + 1] = 0x7f7f7f7f7f7f7f7fll;
            rep(i,1,n,1) cin>>a[i];
            rep(i,1,n,1) cin>>x[i];
            rep(i,1,q,1){
                cin>>qe[i].harm>>qe[i].idx>>qe[i].tim;
                qe[i].id = i;
                cout<<cnt(qe[i].harm,qe[i].idx,qe[i].tim)<<' ';
            }
            cout<<'\n';
        }
    }else if(15 <= c && c <= 17){
		while(t--){
			cin>>n>>q;
			rep(i,1,n,1) cin>>a[i],s[i] = s[i - 1] + a[i];
			rep(i,1,n,1) cin>>x[i];
			rep(i,1,q,1) cin>>qe[i].harm>>qe[i].idx>>qe[i].tim,qe[i].id = i;
			sort(qe + 1,qe + q + 1,cmp);
			j = 0;
			rep(i,1,q,1){
				h = qe[i].harm;
				qe[i].harm += s[j - 1];
				while(j <= n && a[j] <= qe[i].harm){
					qe[i].harm += a[j];
					j++;
				}
				c = upper_bound(x + 1,x + n + 1,qe[i].idx + qe[i].tim) - x - 1;
				ans[qe[i].id] = h + s[min(j - 1,c)];
			}
			rep(i,1,q,1) cout<<ans[i]<<' ';
            cout<<'\n';
		}
	}
    return 0;
}
