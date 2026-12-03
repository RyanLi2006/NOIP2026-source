#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+10;
int b,t,c,n,q,y,pre[N],cnt[N],r;
vector<int>kl;
struct node{
	int a,x;
}a[N];
int get_id(int x){
	int l=1,r=n;
	while(l<r){
		int mid=l+r>>1;
		if(a[mid].x>x)r=mid;
		else l=mid+1;
	}
	return l;
}
int get_dist(int x,int _r){
	int l=1,r=n;
	while(l<r){
		int mid=l+r+1>>1;
		if(a[mid].x-x<=_r)l=mid;
		else r=mid-1;
	}
	return l;
}
int get_dist2(int x,int _r){
	int l=x,r=n;
	while(l<r){
		int mid=l+r+1>>1;
		if(a[mid].x-a[x].x<=_r)l=mid;
		else r=mid-1;
	} 
	return l;
}
int get_dist3(int x,int _r){
	int l=1,r=x;
	while(l<r){
		int mid=l+r+1>>1;
		if(a[x].x-a[mid].x<=_r)l=mid;
		else r=mid-1;
	} 
	return l;
}
void print(int x){
	cout<<x;
	if(q)cout<<' ';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		cnt[0]=-1e18;
		for(int i=1;i<=n;++i){
			cin>>a[i].a;
			pre[i]=pre[i-1]+a[i].a;
			cnt[i]=-1e18;
			cnt[i]=max(a[i].a-pre[i-1],cnt[i-1]);
		}
		for(int i=1;i<=n;++i){
			cin>>a[i].x;
		}
		while(q--){
			cin>>b>>y>>r;
			int _dist1,_dist2;
			if(y>a[n].x){
				print(b);
				continue;
			}
			int s=get_id(y);
			_dist1=a[s].x-a[s-1].x;
			_dist2=a[s].x-y;
			if(_dist2>r){
				print(b);
				continue;
			}
			if(c>=15&&c<=17){
				int kl1=upper_bound(cnt+1,cnt+1+n,b)-cnt-1;
				if(b>=cnt[n])kl1=n;
				int kl2=get_dist(y,r);
				print(b+pre[min(kl1,kl2)]);
				continue;	
			}
			int L=s-1,R=s;
			bool flag=1;
			if(c>=10&&c<=12){
				while(_dist2<=r&&(L>=1||flag)&&(R<=n||(!flag))){
					if(flag){
						if(b>=a[R].a){
							b+=a[R].a;
							if(b>=30&&R+1<=n){
								int op=get_dist2(R+1,r-_dist2);
								if(a[op].x-a[R].x+_dist2<=r)b+=pre[op]-pre[R];
								break;
							}
							_dist1+=a[R+1].x-a[R].x;
							_dist2+=a[R+1].x-a[R].x;
							R++;
						
						}
						else{
							if(b<a[L].a||_dist2+_dist1>r){
								break;
							}
							else{
								_dist2+=_dist1;
								flag=0;
							}
						}
					}
					else{
						if(b>=a[L].a){
							
							b+=a[L].a;
							if(b>=30&&L-1>0){ 
								int op=get_dist3(L-1,r-_dist2);
								if(a[L].x-a[op].x+_dist2<=r)b+=pre[L-1]-pre[op-1];
								break;
							}
							_dist1+=a[L].x-a[L-1].x;
							_dist2+=a[L].x-a[L-1].x;
							L--;
						}
						else{
							if(b<a[R].a||_dist2+_dist1>r){
								break;
							}
							else{
								_dist2+=_dist1;
								flag=1;
							}
						}
					}
				}
				print(b);
				continue;
			}
			while(_dist2<=r&&(L>=1||flag)&&(R<=n||(!flag))){
				if(flag){
					if(b>=a[R].a){
						
						b+=a[R].a;
						_dist1+=a[R+1].x-a[R].x;
						_dist2+=a[R+1].x-a[R].x;
						R++;
						
					}
					else{
						if(b<a[L].a||_dist2+_dist1>r){
							break;
						}
						else{
							_dist2+=_dist1;
							flag=0;
						}
					}
				}
				else{
					if(b>=a[L].a){
						b+=a[L].a;
						_dist1+=a[L].x-a[L-1].x;
						_dist2+=a[L].x-a[L-1].x;
						L--;
						
					}
					else{
						if(b<a[R].a||_dist2+_dist1>r){
							break;
						}
						else{
							_dist2+=_dist1;
							flag=1;
						}
					}
				}
			}
			print(b);
		}
		cout<<'\n';
	}
	return 0;
}


