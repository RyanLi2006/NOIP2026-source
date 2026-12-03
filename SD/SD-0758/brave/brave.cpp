#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[500010],x[500010];
int ll[500010];
int s[500010];
int st[25][500010],lg[500010];
		int n,q;
int ask(int l,int r){
	int j=lg[r-l+1];
	return max(st[j][l],st[j][r-(1<<j)+1]);
}
int find_nxt(int i,int s){
	for(int j=lg[n-i];j>=0;j--){
		if(i+(1<<j)<=n && st[j][i+1]<=s)i+=(1<<j);
	}
	return i;
}
int find_lst(int i,int s){
	for(int j=lg[i];j>=0;j--){
		if(i-(1<<j)>=1 && st[j][i-(1<<j)]<=s)i-=(1<<j);
	}
	return i;
}
signed main(){
	//system("fc /w brave.out brave6.ans");
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin >> c >> T;
	while(T--){
		cin >> n >> q;
		int mx=0;
		for(int i=1;i<=n;i++){
			if(i!=1)lg[i]=lg[i/2]+1;
			cin >> a[i];
			mx=max(mx,a[i]);
			s[i]=s[i-1]+a[i];
			st[0][i]=a[i];
		}
		for(int j=1;(1<<j)<=n;j++){
			for(int i=1;i+(1<<j)-1<=n;i++){
				st[j][i]=max(st[j-1][i],st[j-1][i+(1<<j-1)]);
			}
		}
		for(int i=1;i<=n;i++)cin >> x[i];
		if(c<=12){
			for(int i=1;i<=q;i++){
				int b,y,R;
				cin >> b >> y >> R;
				int l=lower_bound(x+1,x+n+1,y)-x,r=lower_bound(x+1,x+n+1,y)-x-1,f=1,now=y,cnt=0;
				while(R>=0 && cnt<2){
					if(f==1){
						if(r==n)break;
						if(b>=mx){
							int lim=upper_bound(x+1,x+n+1,now+R)-x-1;
							b+=(s[lim]-s[r]);
							break;
						}
						if(a[r+1]<=b/* && R-(x[r+1]-now)>=0*/){
							cnt=0;
							if(R-(x[r+1]-now)<0)break;
							R-=(x[r+1]-now);
							now=x[r+1];
							b+=a[r+1];
							r++;
						}else{
							cnt++;
							f*=-1;
							R-=(x[r+1]-now);
							R-=(x[r+1]-x[l]);
							now=x[l];
							if(R<0)break;
						}
					}else{
						if(l==1)break;
						if(b>=mx){
							int lim=lower_bound(x+1,x+n+1,now-R)-x;
							b+=(s[l-1]-s[lim-1]);
							break;
						}
						if(a[l-1]<=b){
							cnt=0;
							if(R-(now-x[l-1])<0)break;
							R-=(now-x[l-1]);
							now=x[l-1];
							b+=a[l-1];
							l--;
						}else{
							cnt++;
							f*=-1;
							R-=(now-x[l-1]);
							R-=(x[r]-x[l-1]);
							now=x[r];
							if(R<0)break;
						}
					}
				}
				cout << b << " ";
			}
			cout << '\n';
			continue;
		}
		for(int i=1;i<=q;i++){
			int b,y,R;
			cin >> b >> y >> R;
			int l=lower_bound(x+1,x+n+1,y)-x,r=lower_bound(x+1,x+n+1,y)-x-1,f=1,now=y,cnt=0;
			while(R>=0 && cnt<2){
				if(f==1){
					if(r==n)break;
					int lim=upper_bound(x+1,x+n+1,now+R)-x-1;
					if(b>=mx){
						b+=(s[lim]-s[r]);
						break;
					}
					int nxt=min(lim,find_nxt(r,b));
					b+=s[nxt]-s[r];
					if(x[r]>now){
						R-=(x[r]-now);
						now=x[r];
					}
					r=nxt;
					if(r==n)break;
					if(a[r+1]<=b/* && R-(x[r+1]-now)>=0*/){
						cnt=0;
						if(R-(x[r+1]-now)<0)break;
						R-=(x[r+1]-now);
						now=x[r+1];
						b+=a[r+1];
						r++;
					}else{
						cnt++;
						f*=-1;
						R-=(x[r+1]-now);
						R-=(x[r+1]-x[l]);
						now=x[l];
						if(R<0)break;
					}
				}else{
					if(l==1)break;
					int lim=lower_bound(x+1,x+n+1,now-R)-x;
					if(b>=mx){
						b+=(s[l-1]-s[lim-1]);
						break;
					}
					int lst=max(lim,find_lst(l,b));
					b+=(s[l-1]-s[lst-1]);
					l=lst;
					if(x[l]<now){
						R-=(now-x[l]);
						now=x[l];
					}
					if(l==1)break;
					if(a[l-1]<=b){
						cnt=0;
						if(R-(now-x[l-1])<0)break;
						R-=(now-x[l-1]);
						now=x[l-1];
						b+=a[l-1];
						l--;
					}else{
						cnt++;
						f*=-1;
						R-=(now-x[l-1]);
						R-=(x[r]-x[l-1]);
						now=x[r];
						if(R<0)break;
					}
				}
			}
			cout << b << " ";
		}
		cout << '\n';
		continue;
	}
	return 0;
}
