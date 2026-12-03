#include<bits/stdc++.h>
using ll=long long;
const int maxn=5e5+5;
int C,T,B=222;
int n,q,a[maxn],x[maxn];
ll s[maxn];
int st[20][maxn];
int lg[maxn];
int query(int l,int r){
	int o=lg[r-l+1];
	return std::max(st[o][l],st[o][r-(1<<o)+1]);
}
void solve(){
	std::cin>>n>>q;
	//if(T==100000-B)std::cerr<<n<<" "<<q<<"\n";
	for(int i=1;i<=n;i++){
		std::cin>>a[i];
	//	if(T==100000-B)std::cerr<<a[i]<<" ";
		s[i]=s[i-1]+a[i];
		st[0][i]=a[i];
	}
	//if(T==100000-B)std::cerr<<"\n";
	for(int o=1;o<19;o++){
		for(int i=1;i+(1<<o)-1<=n;i++){
			st[o][i]=std::max(st[o-1][i],st[o-1][i+(1<<(o-1))]);
		}
	}
	for(int i=1;i<=n;i++){
		std::cin>>x[i];
	//	if(T==100000-B)std::cerr<<x[i]<<" ";
	}
	//if(T==100000-B)std::cerr<<"\n";
	while(q--){
		ll now,tim;int pos; std::cin>>now>>pos>>tim;
	//	if(T==100000-B)std::cerr<<now<<" "<<pos<<" "<<tim<<"?\n";
		int itt=std::lower_bound(x+1,x+1+n,pos)-x;
		if(itt>n){
		//	if(T==100000-B)std::cerr<<now<<"!\n";
			std::cout<<now<<" ";
			continue;
		}
		int l=itt,r=itt-1;
		bool fl=0,fr=0;
		bool dir=1;
		while(tim>=0){
		//	if(T==100000-B)std::cerr<<l<<" "<<r<<" "<<dir<<" "<<fl<<" "<<fr<<" "<<now<<" "<<pos<<"\n";			
			if(fl and fr) break;
			if(dir){
				if(r==n) break;
				if(query(r+1,n)<=now){
					int it=std::upper_bound(x+1,x+1+n,pos+tim)-x-1;
					if(it<r) it=r;
					now+=s[it]-s[r];
					break;	
				}
				int low=r,high=n;
				while(low+1<high){
					int mid=(low+high)/2;
					if(query(r+1,mid)>now) high=mid;
					else low=mid;
				}
				if(x[high]-pos>tim){
					int it=std::upper_bound(x+1,x+1+n,pos+tim)-x-1;
					if(it<r) it=r;
					now+=s[it]-s[r];
					break;	
				}
				now+=s[high-1]-s[r];
			//	if(T==100000-B)std::cerr<<high<<" "<<r<<" "<<s[high-1]-s[r]<<"???"<<now<<"\n";
				tim-=x[high]-pos;
				pos=x[high];
				if(now>=a[high]){
					now+=a[high];
					r=high;
					fr=fl=0;
				}
				else{
					if(r!=high-1) fl=0;
					r=high-1;
					dir=0;
					fr=1;
				}
			}
			else{
				if(l==1) break;
				if(query(1,l-1)<=now){
					int it=std::lower_bound(x+1,x+1+n,pos-tim)-x;
					if(it>l) it=l;
					now+=s[l-1]-s[it-1];
					break;	
				}
				int low=1,high=l;
				while(low+1<high){
					int mid=(low+high)/2;
					if(query(mid,l-1)>now) low=mid;
					else high=mid;
				}
				if(pos-x[low]>tim){
					int it=std::lower_bound(x+1,x+1+n,pos-tim)-x;
					if(it>l) it=l;
					now+=s[l-1]-s[it-1];
		//			if(T==100000-B)std::cerr<<"die"<<l<<" "<<it<<"?\n";
					break;		
				}
				now+=s[l-1]-s[low];
				tim-=pos-x[low];
				pos=x[low];
				if(now>=a[low]){
					now+=a[low];
					l=low;
					fl=fr=0;
				}
				else{
					if(l!=low+1) fr=0;
					l=low+1;
					dir=1;
					fl=1;
				}
			}
		}
		//if(T==100000-B)std::cerr<<now<<"!\n";
		std::cout<<now<<" ";
	}
	std::cout<<"\n";
	//if(T==100000-B)std::cerr<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	std::ios::sync_with_stdio(0); std::cin.tie(0); std::cout.tie(0);
	lg[1]=0;
	for(int i=2;i<maxn;i++) lg[i]=lg[i/2]+1;
	std::cin>>C>>T;
	while(T--) solve();
	//std::cerr<<std::clock()*1000.0/CLOCKS_PER_SEC<<"ms\n";
}
