#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q,a[500005],pos[500005],cnt,sum[500005],ans[500005],lsh[500005];
vector<int> v[500005];
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c==15||c==16||c==17){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				sum[i]=sum[i-1]+a[i];
				lsh[i]=a[i]-sum[i-1];
			}
			for(int i=1;i<=n;i++) cin>>pos[i];
			pos[n+1]=1e18;
			sort(lsh+1,lsh+1+n);
			int tot=unique(lsh+1,lsh+1+n)-lsh-1;
			for(int i=0;i<=tot;i++) v[i].clear();
			for(int i=1;i<=n;i++){
				int p=lower_bound(lsh+1,lsh+1+tot,a[i]-sum[i-1])-lsh;
				v[p].push_back(i);
			}
			int minn=1e18;
			for(int i=tot;i;i--){
				for(int p:v[i]) minn=min(minn,p);
				ans[i]=minn;
			}
			while(q--){
				int b,y,r;
				cin>>b>>y>>r;
				if(b>lsh[tot]){
					int po=upper_bound(pos+1,pos+1+n,y+r)-pos-1;
					cout<<sum[min(n,po)]+b<<' ';
					continue;
				}
				int p=upper_bound(lsh+1,lsh+1+tot,b)-lsh,po=upper_bound(pos+1,pos+1+n,y+r)-pos-1;
				cout<<sum[min(ans[p]-1,po)]+b<<' ';
//				if(q==199999) cerr<<b<<' '<<y<<' '<<r<<' '<<pos[1]<<' '<<ans[p]<<' '<<po<<'\n';
			}
			cout<<'\n';
		}
		return 0;
	}
	while(t--){
		
//		++cnt;

		int asd=0;		
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i],asd|=(a[i]>30),sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>pos[i];
		
//		if(cnt==51672){
//			cerr<<n<<' '<<q<<'\n';
//			for(int i=1;i<=n;i++) cerr<<a[i]<<' ';
//			cerr<<'\n';
//			for(int i=1;i<=n;i++) cerr<<pos[i]<<' ';
//			cerr<<'\n';
//		}
		
		while(q--){
			int y,b,tim;
			cin>>b>>y>>tim;
			
//			if(cnt==51672) cerr<<b<<' '<<y<<' '<<tim<<'\n'; 
			
			if(y>pos[n]){
				cout<<b<<' ';
				continue;
			}
			int p=upper_bound(pos+1,pos+1+n,y)-pos,l=p,r=p-1,e=1,flag=0,lstr=y,lstl=y;
			while(1){
				if(e){
					int f=0;
					while(r<n&&a[r+1]<=b){
						if(tim<pos[r+1]-lstr){
							tim=0;
							break;
						}
						tim-=pos[r+1]-lstr;
						b+=a[++r];
						f=1;
						lstr=pos[r];
						if(!asd&&b>=30){
							if(pos[n]-lstr<=tim) b+=sum[n]-sum[r];
							else{
								int p=upper_bound(pos+1,pos+1+n,tim+lstr)-pos-1;
								b+=sum[p]-sum[r];
							}
							break;
						}
					}
					if(!tim||r==n||tim<pos[r]-pos[l]) break;
					if(!asd&&b>=30) break;
					if(tim<=2*(pos[r+1]-lstr)) break;
					tim-=2*(pos[r+1]-lstr);
					if(!f&&flag) break;
					flag=!f;
					tim-=lstr-lstl;
				} 
				else{
					int f=0;
					while(l>1&&a[l-1]<=b){
						if(tim<lstl-pos[l-1]){
							tim=0;
							break;
						}
						tim-=lstl-pos[l-1];
						b+=a[--l];
						f=1;
						lstl=pos[l];
						if(!asd&&b>=30){
							if(lstl-pos[1]<=tim) b+=sum[l-1];
							else{
								int p=lower_bound(pos+1,pos+1+n,lstl-tim)-pos;
								b+=sum[l-1]-sum[p-1];
							}
							break;
						}
					}
//					cout<<tim<<' ';
					if(!tim||l==1||tim<pos[r]-pos[l]) break;
					if(!asd&&b>=30) break;
					if(tim<=2*(lstl-pos[l-1])) break;
					tim-=2*(lstl-pos[l-1]);
					if(!f&&flag) break;
					flag=!f;
					tim-=lstr-lstl;
				} 
//				cout<<l<<' '<<r<<' '<<tim<<'\n';
				e^=1;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
