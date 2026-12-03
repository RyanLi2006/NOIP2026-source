#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500005],x[500005],b,y,r,pos,de;
map<int,int> mp;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin >> c >> t;
	while(t--){
		mp.clear();
		cin >> n >> q;
		for(int i=1;i<=n;i++)
			cin >> a[i];
		for(int i=1;i<=n;i++){
			cin >> x[i];
			mp[x[i]]=a[i];
		}
		while(q--){
			cin >> b >> y >> r;
			pos=y,de=1;
			for(int i=1;i<=r;i++){
				if(de) pos++;
				else pos--;
				if(mp.find(pos)!=mp.end()){
					if(mp[pos]<=b)
						b+=mp[pos];
					else de=!de;
				}
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
}
