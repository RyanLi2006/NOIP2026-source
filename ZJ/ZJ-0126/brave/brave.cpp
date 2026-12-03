#include<bits/stdc++.h>
#define int long long
using namespace std;
struct no{
	int id,att,ti,x;
}d[500010];
int c,T,i,n,q,att,x,las[500010],sum,ma,ans[500010],ti,fang,f[500010],a[500010],b[500010],t,w,l,r,mid,bao;
bool cmp(no t,no w){
	return t.att<w.att;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;ma=0;
		for(i=1;i<=n;i++)cin>>a[i],ma=max(ma,a[i]),f[i]=f[i-1]+a[i];
		for(i=1;i<=n;i++)cin>>b[i];
		b[0]=-1e18;b[n+1]=1e18;
		if(c<=9||c==13||c==14||c>=18){
			while(q--){
				cin>>att>>x>>ti;
				if(x>b[n]){
					cout<<att<<' ';
					continue;
				}
				t=1;w=n;
				while(t<=w){
					mid=(t+w)/2;
					if(b[mid]>x)bao=mid,w=mid-1;
					else t=mid+1;
				}
				if(ti<b[bao]-x){
					cout<<att<<' ';
					continue;
				}
				if(att>=a[bao]){
					l=r=bao;fang=1;
					att+=a[bao];
					ti=ti-(b[bao]-x);
				}
				else{
					ti=ti-(b[bao]-x);
					if(ti<b[bao]-b[bao-1]){
						cout<<att<<' ';
						continue;
					}
					if(att>=a[bao-1]){
						l=r=bao-1;fang=-1;
						att+=a[bao-1];
						ti=ti-(b[bao]-b[bao-1]);
					}
					else{
						cout<<att<<' ';
						continue;
					}
				}
				x=b[l];
				while(ti>0){
					if(att<a[r+1]&&att<a[l-1])break;
					if(fang==1){
						ti=ti-(b[r+1]-x);
						if(ti>=0){
							x=b[r+1];
							if(a[r+1]<=att)att+=a[r+1],r++;
							else fang=-1;
						}
					}
					else{
						ti=ti-(x-b[l-1]);
						if(ti>=0){
							x=b[l-1];
							if(a[l-1]<=att)att+=a[l-1],l--;
							else fang=1;
						}
					}
					if(att>=ma)break;
				}
				if(ti>0&&att>=ma){
					if(fang==1){
						t=r;w=n;
						while(t<=w){
							mid=(t+w)/2;
							if(b[mid]-x>ti)w=mid-1;
							else bao=mid,t=mid+1;
						}
						cout<<att+f[bao]-f[r]<<' ';
					}
					else{
						t=1;w=l;
						while(t<=w){
							mid=(t+w)/2;
							if(x-b[mid]>ti)t=mid+1;
							else bao=mid,w=mid-1;
						}
						cout<<att+f[l-1]-f[bao-1]<<' ';
					}
				}
				else cout<<att<<' ';
			}
			cout<<'\n';
		}
		if(c>=10&&c<=12){
			while(q--){
				cin>>att>>x>>ti;
				if(x>b[n]){
					cout<<att<<' ';
					continue;
				}
				t=1;w=n;
				while(t<=w){
					mid=(t+w)/2;
					if(b[mid]>x)bao=mid,w=mid-1;
					else t=mid+1;
				}
				if(ti<b[bao]-x){
					cout<<att<<' ';
					continue;
				}
				if(att>=a[bao]){
					l=r=bao;fang=1;
					att+=a[bao];
					ti=ti-(b[bao]-x);
				}
				else{
					ti=ti-(b[bao]-x);
					if(ti<b[bao]-b[bao-1]){
						cout<<att<<' ';
						continue;
					}
					if(att>=a[bao-1]){
						l=r=bao-1;fang=-1;
						att+=a[bao-1];
						ti=ti-(b[bao]-b[bao-1]);
					}
					else{
						cout<<att<<' ';
						continue;
					}
				}
				x=b[l];
				while(ti>0){
					if(att<a[r+1]&&att<a[l-1])break;
					if(fang==1){
						ti=ti-(b[r+1]-x);
						if(ti>=0){
							x=b[r+1];
							if(a[r+1]<=att)att+=a[r+1],r++;
							else fang=-1;
						}
					}
					else{
						ti=ti-(x-b[l-1]);
						if(ti>=0){
							x=b[l-1];
							if(a[l-1]<=att)att+=a[l-1],l--;
							else fang=1;
						}
					}
					if(att>=30)break;
				}
				if(ti>0&&att>=30){
					if(fang==1){
						t=r;w=n;
						while(t<=w){
							mid=(t+w)/2;
							if(b[mid]-x>ti)w=mid-1;
							else bao=mid,t=mid+1;
						}
						cout<<att+f[bao]-f[r]<<' ';
					}
					else{
						t=1;w=l;
						while(t<=w){
							mid=(t+w)/2;
							if(x-b[mid]>ti)t=mid+1;
							else bao=mid,w=mid-1;
						}
						cout<<att+f[l-1]-f[bao-1]<<' ';
					}
				}
				else cout<<att<<' ';
			}
			cout<<'\n';
		}
		if(c>=15&&c<=17){
			for(i=1;i<=q;i++){
				cin>>d[i].att>>d[i].x>>d[i].ti;
				d[i].id=i;
			}
			sort(d+1,d+1+q,cmp);
			t=1;sum=0;
			for(i=1;i<=n;i++){
				while(d[t].att+sum<a[i]&&t<=q)las[t]=i-1,t++;
				sum+=a[i];
			}
			while(t<=q)las[t]=n,t++;
			for(i=1;i<=q;i++){
				if(d[i].ti<b[1]-d[i].x)ans[d[i].id]=d[i].att;
				else{
					t=1;w=las[i];bao=0;
					while(t<=w){
						mid=(t+w)/2;
						if(b[mid]-d[i].x<=d[i].ti)bao=mid,t=mid+1;
						else w=mid-1;
					}
					ans[d[i].id]=d[i].att+f[bao];
				}
			}
			for(i=1;i<=q;i++)cout<<ans[i]<<" ";
			cout<<'\n';
		}
	}
	return 0;
}