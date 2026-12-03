#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("brave5.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t=0;
	cin >> c >> t;
	while(t--){
		int n,q;
		cin >> n >> q;
		vector<long long>a(n+1),x(n+1),diff(n+1),pre(n+1);
		for(int i=1;i<=n;i++) cin >> a[i],pre[i]=pre[i-1]+a[i];
		for(int i=1;i<=n;i++) cin >> x[i],diff[i]=x[i]-x[i-1];
		long long b,y,r;
		while(q--){
			vector<bool>flag(n+1,1),bomb(n+1,0);
			int sum=n;
			cin >> b >> y >> r;
			if(y>x[n]){
				cout << b << ' ';
				continue;
			}
			int idx=lower_bound(x.begin()+1,x.end(),y)-x.begin();
			r=r-(x[idx]-y);
			bool face=1;
			while(r>=0){
				if(sum==0) break;
				if(!flag[idx]){
					if(face) r-=diff[idx+1],idx++;
					else r-=diff[idx],idx--;
					continue;
				}
				if(b>=a[idx]){
					b+=a[idx],flag[idx]=0,sum--;
					if(idx==n&&face) break;
					if(idx==1&&!face) break;
					if(face) r-=diff[idx+1],idx++;
					else r-=diff[idx],idx--;
				}else{
					face=!face;
					if(bomb[idx]) break;
					else bomb[idx]=1;
					if(face) r-=diff[idx+1],idx++;
					else r-=diff[idx],idx--;
				}
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

