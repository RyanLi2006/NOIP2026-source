#include <bits/stdc++.h>
using namespace std;

long long c,t,n,q,sum[500005];

struct mos {
	long long pos,att;
}ms[500005];

struct chance {
	long long att,pos;
	long long time;
}ch[100005];

bool cmp(mos x,mos y){
	return x.pos<y.pos;
}

int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>c>>t;
	while (t--){
		cin>>n>>q;
		memset(ms,0,sizeof ms);
		memset(sum,0,sizeof sum);
		memset(ch,0,sizeof ch);
		for (int i=1;i<=n;i++) cin>>ms[i].att;
		for (int i=1;i<=n;i++) cin>>ms[i].pos;
		sort(ms+1,ms+1+n,cmp);
		for (int i=1;i<=n;i++) {
			sum[i] = sum[i-1] + ms[i].att;
			cout<<sum[i]<<' ';
		}
		long long ans = 0;
		for (int i=1;i<=q;i++) {
			cin>>ch[i].att>>ch[i].pos>>ch[i].time;
			if (ch[i].att + sum[i-1] >= ms[i].att && ch[i].time >= (ms[i].pos - ch[i].pos)) {
				ans = ch[i].att + sum[i];
			}
			cout<<ans<<' ';
		} 
		cout<<'\n';
	}
	return 0;
}
