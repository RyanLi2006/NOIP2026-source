#include<iostream>
#include<iomanip>
#include<queue>

const int MAXN=5e5+5;
long long c,t,n,q,top;
long long y,tim,ans;
bool dir;
long long a[MAXN],x[MAXN];

int main(){
	std::ios::sync_with_stdio(0);std::cin.tie(0);std::cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	std::cin>>c>>t;
	if(c>=15&&c<=17){
		while(t--){
			std::cin>>n>>q;
			for(int i=1;i<=n;++i) std::cin>>a[i];
			for(int i=1;i<=n;++i) std::cin>>x[i];
			while(q--){
				std::cin>>ans>>y>>tim;
				tim-=x[1]-y;
				for(int i=1;i<=n;++i){
					if(tim<0) break;
					if(ans<a[i]) break;
					ans+=a[i];
					tim-=a[i+1]-a[i];
				}
				std::cout<<ans<<' ';
			}
			std::cout<<'\n';
		}
	}
	std::priority_queue<std::pair<int,int>>l;
	std::priority_queue<std::pair<int,int>,
											std::vector<std::pair<int,int>>,
											std::greater<std::pair<int,int>>>r;
	while(t--){
		std::cin>>n>>q;
		for(int i=1;i<=n;++i) std::cin>>a[i];
		for(int i=1;i<=n;++i) std::cin>>x[i];
		while(q--){
			while(!l.empty()) l.pop();
			while(!r.empty()) r.pop();
			dir=1;
			for(int i=1;i<=n;++i) r.push({x[i],i});
			std::cin>>ans>>y>>tim;
			while(!r.empty()&&y>r.top().first){
				l.push({r.top().first,r.top().second});
				r.pop();
			}
			while(tim>=0){
				if(dir){
					if(r.empty()) break;
					top=r.top().second;
					tim-=x[top]-y;
					if(tim<0) break;
					y=x[top];
					if(ans>=a[top]){
						ans+=a[top];
						r.pop();
						continue;
					}
					dir=0;
					if(ans<a[l.top().second]) break;
					continue;
				}
				if(l.empty()) break;
				top=l.top().second;
				tim-=y-x[top];
				if(tim<0) break;
				y=x[top];
				if(ans>=a[top]){
					ans+=a[top];
					l.pop();
					continue;
				}
				dir=1;
				if(ans<a[r.top().second]) break;
			}
			std::cout<<ans<<' ';
		}
		std::cout<<'\n';
	}
	return 0;
}