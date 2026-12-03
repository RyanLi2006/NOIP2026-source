#include <iostream>
const int maxn=5e5+32;
long long a[maxn],pos[maxn],preatk[maxn],need[maxn];
class node{
public:
	long long atk;
	long long pos;
	long long time;
}Q[maxn];
int n,q;
int find(int y){//>=y
	int l=1,r=n;
	int ans=n+1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(y<=pos[mid]){
			ans=mid;
			r=mid-1;
		}else{
			l=mid+1;
		}
	}
	return ans;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	std::ios::sync_with_stdio(0);
	std::cin.tie(0);
	int C,T;
	std::cin>>C>>T;
	while(T--){
		std::cin>>n>>q;
		long long maxatk=0;
		for(int i=1;i<=n;i++){
			std::cin>>a[i];
			maxatk=std::max(maxatk,a[i]);
			preatk[i]=preatk[i-1]+a[i];
			need[i]=need[i-1];
			if(preatk[i-1]+need[i]<a[i]) need[i]+=(a[i]-preatk[i-1]-need[i-1]);
		}
		for(int i=1;i<=n;i++){
			std::cin>>pos[i];
		}
		for(int i=1;i<=q;i++){
			std::cin>>Q[i].atk>>Q[i].pos>>Q[i].time;
		}
		if(1){
			for(int i=1;i<=q;i++){
				int R=find(Q[i].pos);
				int L=R-1;
				int turn=1;
				if(R==1&&15<=C&&C<=17){
					int l=1,r=n;
					int ans1=1;//第一个打不过 
					while(l<=r){
						int mid=(l+r)>>1;
						if(need[mid]<=Q[i].atk){
							ans1=mid;
							l=mid+1;
						}else{
							r=mid-1;
						}
					}
					l=1,r=ans1-1;
					int ans2=0;
					while(l<=r){
						int mid=(l+r)>>1;
						if(pos[mid]-Q[i].pos<=Q[i].time){
							ans2=mid;
							l=mid+1;
						}else{
							r=mid-1;
						}
					}
					Q[i].atk+=preatk[ans2];
				}else while(1){
					if(R>n&&turn==1) break;
					if(L<1&&turn==-1) break;
					if(Q[i].atk<a[L]&&Q[i].atk<a[R]){
						break;
					}
					if(Q[i].atk>=maxatk){
						if(turn==1){
							int l=R,r=n;
							int ans=R-1;
							while(l<=r){
								int mid=(l+r)>>1;
								if(pos[mid]-Q[i].pos<=Q[i].time){
									ans=mid;
									l=mid+1;
								}else{
									r=mid-1;
								}
							}
							Q[i].atk+=preatk[ans]-preatk[R-1];
							break;
						}else{
							int l=1,r=L;
							int ans=L+1;
							while(l<=r){
								int mid=(l+r)>>1;
								if(Q[i].pos-pos[mid]<=Q[i].time){
									ans=mid;
									r=mid-1;
								}else{
									l=mid+1;
								}
							}
							Q[i].atk+=preatk[L]-preatk[ans-1];
							break;
						}
					}
					if(turn==1){//right
						Q[i].time-=(pos[R]-Q[i].pos);
						if(Q[i].time<0) break;
						Q[i].pos=pos[R];
						if(Q[i].atk>=a[R]){
							Q[i].atk+=a[R];
							R++;
						}else{
							turn=-1;
						}
					}else if(turn==-1){//left
						Q[i].time-=(Q[i].pos-pos[L]);
						if(Q[i].time<0) break;
						Q[i].pos=pos[L];
						if(Q[i].atk>=a[L]){
							Q[i].atk+=a[L];
							L--;
						}else{
							turn=1;
						}
					}
				}
				std::cout<<Q[i].atk<<' ';
			}
			std::cout<<'\n';
			continue;
		}
	}
	return 0;
}
