#include<algorithm>
#include<cstdio>
#include<iostream>
using namespace std;
int c,t;
int n,q;
long long a[600000];
long long pre[600000];
long long x[600000];
long long bb[600000];
int nxt[600000];
int lst[600000];
void solve0109(){
	cin>>t;
	while(t--){
		cin>>n>>q;
		for(int i = 1;i <= n;i++){
			cin>>a[i];
		}
		for(int i = 1;i <= n;i++){
			cin>>x[i];
		}
		for(int i = 1;i <= q;i++){
			nxt[0]=1;
			for(int i = 1;i <= n;i++){
				nxt[i]=i+1;
				lst[i]=i-1;
			}
			lst[n+1]=n;
			long long b,y,r;
			cin>>b>>y>>r;
			bool direction = false;
			bool last_fail = false;
			int cur = lower_bound(x+1,x+n+1,y)-x;
			while(cur>=1&&cur<=n){
				if(r<abs(x[cur]-y)) break;
				r -= abs(x[cur]-y);
				y = x[cur];
				if(b>=a[cur]){
					b+=a[cur];
					int tmp = nxt[cur];
					int tmp2 = lst[cur];
					nxt[tmp2]=tmp;
					lst[tmp]=tmp2;
					last_fail = false;
				}else{
					if(last_fail) break;
					direction = !direction;
					last_fail = true;
				}
				if(direction){
					cur=lst[cur];
				}else{
					cur=nxt[cur];
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
}
void solvespB(){
	cin>>t;
	while(t--){
		cin>>n>>q;
		long long maV = 0;
		for(int i = 1;i <= n;i++){
			cin>>a[i];
			pre[i]=pre[i-1]+a[i];
			maV = max(maV,a[i]);
		}
		for(int i = 1;i <= n;i++){
			cin>>x[i];
		}
		for(int i = 1;i <= q;i++){
			nxt[0]=1;
			for(int i = 1;i <= n;i++){
				nxt[i]=i+1;
				lst[i]=i-1;
			}
			lst[n+1]=n;
			long long b,y,r;
			cin>>b>>y>>r;
			bool direction = false;
			bool last_fail = false;
			bool over = false;
			int cur = lower_bound(x+1,x+n+1,y)-x;
			while((b<maV?true:(over=true,false))&&cur>=1&&cur<=n){
				if(r<abs(x[cur]-y)) break;
				r -= abs(x[cur]-y);
				y = x[cur];
				if(b>=a[cur]){
					b+=a[cur];
					int tmp = nxt[cur];
					int tmp2 = lst[cur];
					nxt[tmp2]=tmp;
					lst[tmp]=tmp2;
					last_fail = false;
				}else{
					if(last_fail) break;
					direction = !direction;
					last_fail = true;
				}
				if(direction){
					cur=lst[cur];
				}else{
					cur=nxt[cur];
				}
			}
			if(over){
				if(direction){
					int furth = lower_bound(x+1,x+n+1,y-r)-x;
					b += pre[cur]-pre[furth-1];
				}else{
					int furth = upper_bound(x+1,x+n+1,y+r)-x-1;
					b += pre[furth]-pre[cur-1];
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
}
void solvespC(){
	cin>>t;
	while(t--){
		cin>>n>>q;
		for(int i = 1;i <= n;i++){
			cin>>a[i];
			pre[i]=pre[i-1]+a[i];
		}
		for(int i = 1;i <= n;i++){
			cin>>x[i];
		}
		for(int i = 1;i <= n;i++){
			bb[i]=max(bb[i-1],a[i]-pre[i-1]);
		}
		for(int i = 1;i <= q;i++){
			long long b,y,r;
			cin>>b>>y>>r;
			int lt = 0,rt = upper_bound(x+1,x+n+1,y+r)-x-1;
			while(lt<rt){
				int mid = (lt+rt+1)>>1;
				if(bb[mid]<=b){
					lt = mid;
				}else{
					rt = mid-1;
				}
			}
			cout<<b+pre[lt]<<' ';
		}
		cout<<'\n';
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin); 
	freopen("brave.out","w",stdout); 
	cin>>c;
	if(c<=9) solve0109();
	else if(c>=10&&c<=12) solvespB();
	else if(c>=15&&c<=17) solvespC();
	else solve0109();
	return 0;
}
