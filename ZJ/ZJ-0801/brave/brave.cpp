#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353,inf=1e18;
int T,c,n,q,a[500005],b[500005],x[500005],pre[500005],suf[500005],arr[500005];
void solve(){
	cin>>n>>q;
	pre[0]=0;
	suf[n+1]=0;
	a[n+1]=0;
	a[0]=0;
	x[0]=0;
	x[n+1]=0;
	arr[0]=0;
	for(int i=1;i<=n;i++)cin>>a[i],b[i]=a[i],pre[i]=pre[i-1]+a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=n;i++){
		arr[i]=arr[i-1];
		if(pre[i-1]+arr[i]<a[i])arr[i]=a[i]-pre[i-1];
	}
	int k=x[1];
	for(int i=1;i<=n;i++)x[i]-=k;
	if(c>=15&&c<=17){
		for(int Q=1;Q<=q;Q++){
			int att,y,t;
			cin>>att>>y>>t;
			y-=k;
			int l=1,r=n,pos1=0,pos2=0;
			while(l<=r){
				int mid=l+r>>1;
				if(att>=arr[mid]){
					pos1=mid;
					l=mid+1;
				}
				else r=mid-1;
			}
			l=1,r=n;
			while(l<=r){
				int mid=l+r>>1;
				if(x[mid]-y<=t){
					pos2=mid;
					l=mid+1;
				}
				else r=mid-1;
			}
			cout<<att+pre[min(pos1,pos2)];
			if(Q<q)cout<<" ";
		}
		cout<<'\n';
		return;
	}
	if(c>=10&&c<=12){
		for(int Q=1;Q<=q;Q++){
			int att,y,t,cnt=0;
			cin>>att>>y>>t;
			y-=k;
			int l=1,r=n,posl=0,posr=0,ans=0,L,R;
			if(x[1]>y){
				posl=0,posr=1;
			}
			else{
				while(l<=r){
					int mid=l+r>>1;
					if(x[mid]<y){
						l=mid+1;
						posl=mid;
					}
					else r=mid-1;
				}
				posr=posl+1;
			}
			int dir=1,nowat=att,now=posr;
			L=posl,R=posr;
			if(t<x[posr]-y){
				cout<<att;
				if(Q<q)cout<<" ";
				continue;
			}
			t-=x[posr]-y;
			while(t>=0&&cnt<=30&&now<=n&&now>=1&&nowat>=min(a[L],a[R])){
				if(nowat<a[now]){
					dir=dir*(-1);
					if(dir==1)t-=abs(x[now]-x[R]),now=R;
					else t-=abs(x[now]-x[L]),now=L;
				}
				else{
					nowat+=a[now];
					t-=abs(x[now]-x[now+dir]);
					now+=dir;
					cnt++;
				}
				L=min(L,now);
				R=max(R,now);
			}
			if(t<0||now>n||now<1||nowat<min(a[L],a[R])){
				cout<<nowat;
				if(Q<q)cout<<" ";
			}			
			else{
				if(dir==1){
					l=now,r=n;
					int fr=now;
					while(l<=r){
						int mid=l+r>>1;
						if(x[mid]-x[now]<=t){
							l=mid+1;
							fr=mid;
						}
						else r=mid-1;
					}
					cout<<pre[fr]-pre[now-1]+nowat;
					if(Q<q)cout<<" ";
				}
				else{
					r=now,l=1;
					int fr=now;
					while(l<=r){
						int mid=l+r>>1;
						if(x[now]-x[mid]<=t){
							r=mid-1;
							fr=mid;
						}
						else l=mid+1;
					}
					cout<<pre[now]-pre[fr-1]+nowat;
					if(Q<q)cout<<" ";
				}
			}
		}
		cout<<'\n';
		return;		
	}
	for(int Q=1;Q<=q;Q++){
		int att,y,t;
		cin>>att>>y>>t;
		//for(int i=1;i<=n;i++)a[i]=b[i];
		y-=k;
		if(x[n]<y){
			cout<<att;
			if(Q<q)cout<<" ";
			continue;
		}
		int l=1,r=n,posl=0,posr=0,ans=0,L,R;
		if(x[1]>y){
			posl=0,posr=1;
		}
		else{
			while(l<=r){
				int mid=l+r>>1;
				if(x[mid]<y){
					l=mid+1;
					posl=mid;
				}
				else r=mid-1;
			}
			posr=posl+1;
		}
		int dir=1,nowat=att,now=posr;
		L=posl,R=posr;
		if(t<x[posr]-y){
			cout<<att;
			if(Q<q)cout<<" ";
			continue;
		}
		t-=x[posr]-y;
		while(t>=0&&now<=n&&now>=1&&nowat>=min(a[L],a[R])){
			if(nowat<a[now]){
				dir=dir*(-1);
				if(dir==1)t-=abs(x[now]-x[R]),now=R;
				else t-=abs(x[now]-x[L]),now=L;
			}
			else{
				nowat+=a[now];
				t-=abs(x[now]-x[now+dir]);
				now+=dir;
			}
			L=min(L,now);
			R=max(R,now);
		}
		cout<<nowat;
		if(Q<q)cout<<" ";
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--)solve();
}