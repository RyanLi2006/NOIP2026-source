#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5,MAX=8e18;
int a[N],x[N],s[N],d[N],maxd[N];
struct ask{
	int b,y,r,id;
}k[N];
int ans[N];
bool cmp(ask a,ask b){
	return a.b<b.b;
}
signed main(){
	ios::sync_with_stdio(NULL);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while (T--){
		int n,q,maxa=-MAX;
		cin>>n>>q;
		for (int i=1;i<=n;i++){
			cin>>a[i];
			maxa=max(maxa,a[i]);
			s[i]=s[i-1]+a[i];
		}
		for (int i=1;i<=n;i++){
			cin>>x[i];
		}
		int flag=1;
		for (int i=1;i<=q;i++){
			cin>>k[i].b>>k[i].y>>k[i].r;
			k[i].id=i;
			if (k[i].y>x[1]){
				flag=0;
			}
		}
		sort(k+1,k+q+1,cmp);
		if (flag==1){
			for (int i=1;i<=n;i++){
				maxd[i]=-MAX;
			}
			for (int i=1;i<=n;i++){
				d[i]=a[i]-s[i-1];
				maxd[i]=max(maxd[i-1],d[i]);
			}
			int tail=1;
			for (int i=1;i<=q;i++){
				while (tail<=n && k[i].b>=maxd[tail]){
					tail++;
				}
				int farr=k[i].y+k[i].r,p;
				if (farr>x[n]){
					p=n;
				}else if (farr<x[1]){
					ans[k[i].id]=k[i].b;
					continue;
				}else{
					p=upper_bound(x+1,x+n+1,k[i].y+k[i].r)-x-1;
				}
				ans[k[i].id]=s[min(tail-1,p)]+k[i].b;
			}
			for (int i=1;i<=q;i++){
				cout<<ans[i];
				if (i!=q){
					cout<<' ';
				}
			}
			cout<<'\n';
			continue;
		}
		int left,right;
		for (int i=1;i<=q;i++){
			if (k[i].y>x[n]){
				ans[k[i].id]=k[i].b;
				continue;
			}
			left=right=lower_bound(x+1,x+n+1,k[i].y)-x;
			left--;
			int dir=1,tmp=k[i].y;
			while (1){
				if (k[i].b>=maxa){
					if (dir==1){
						int farr=k[i].r+tmp,p;
						if (farr>x[n]){
							p=n;
						}else if (farr<x[1]){
							break;
						}else{
							p=upper_bound(x+1,x+n+1,farr)-x-1;
						}
						if (right<=p){
							k[i].b+=s[p]-s[right-1];	
						}
					}else{
						int farr=tmp-k[i].r,p;
						if (farr>x[n]){
							break;
						}else if (farr<x[1]){
							p=1;
						}else{
							p=lower_bound(x+1,x+n+1,farr)-x;
						}
						if (left>=1){
							k[i].b+=s[left]-s[p-1];
						}
					}
					break;
				}
				//cout<<left<<' '<<right<<'\n';
				if (dir==1){
					if (right>n){
						break;
					}
					if (tmp<x[right]){
						if (k[i].r>=x[right]-tmp){
							k[i].r-=x[right]-tmp;
							tmp=x[right];
							continue;
						}else{
							break;
						}
					}else{
						if (k[i].b>=a[right]){
							k[i].b+=a[right];
							right++;
						}else{
							dir=1-dir;
							if (left<1 || a[left]>k[i].b){
								break;
							}
						}
					}
				}else{
					if (left<1){
						break;
					}
					if (tmp>x[left]){
						if (k[i].r>=tmp-x[left]){
							k[i].r-=tmp-x[left];
							tmp=x[left];
							continue;
						}else{
							break;
						}
					}else{
						if (k[i].b>=a[left]){
							k[i].b+=a[left];
							left--;
						}else{
							dir=1-dir;
							if (right>n || a[right]>k[i].b){
								break;
							}
						}
					}
				}
			}
			ans[k[i].id]=k[i].b;
		}
		for (int i=1;i<=q;i++){
			cout<<ans[i];
			if (i!=q){
				cout<<' ';
			}
		}
		cout<<'\n';
	}
	return 0;
}
