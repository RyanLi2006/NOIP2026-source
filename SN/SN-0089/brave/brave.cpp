#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+7;
int c,t;
int n,q;
struct Node{
	ll a,x,ti;
}monster[N];
ll b,y,r;
//void li(ll x){
//	if(r<0){
//		cout<<b<<" ";
//		return;
//	}
//	if(monster[x].a>b){
//		ri(x+1);
//	}else{
//		r-=abs(y)-abs(monster[x].x);
//		if(r<0){
//			cout<<b<<" ";
//			return;
//		}
//		b+=monster[x].a;
//		if(r==0){
//			cout<<b<<" ";
//			return;
//		}
//	}
//	for(int i=x;i>0;i--){
//		if(monster[i].a<=b&&r>0){
//			b+=monster[i].a;
//			r-=monster[i].ti;
//		}else if(r<=0){
//			cout<<b<<" ";
//			return;
//		}else{
//			ri(i+1);
//			y=monster[i+1].x;
//		}
//		if(i==n){
//			cout<<b<<" ";
//			return;
//		}
//	}
//}
void ri(ll x){
	if(monster[x].a>b){
		cout<<b<<" ";
		return;;
	}else{
		r-=abs(monster[x].x)-abs(y);
		if(r<0){
			cout<<b<<" ";
			return;
		}
		b+=monster[x].a;
		if(r==0){
			cout<<b<<" ";
			return;
		}
	}
	for(int i=x;i<=n;i++){
		if(monster[i].a<=b&&r>0){
			b+=monster[i].a;
			r-=monster[i].ti;
		}else if(r<=0){
			cout<<b<<" ";
			return;
		}else{
			cout<<b<<" ";
			return;
		}
		if(i==n){
			cout<<b<<" ";
			return;
		}
	}
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>monster[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>monster[i].x;
			monster[i].ti=monster[i].x-monster[i-1].x;
		}
//		for(int i=1;i<=n;i++) cout<<monster[i].ti<<" ";
//		cout<<"\n";
//		cout<<monster[n].a<<"iiii\n";
		while(q--){
			cin>>b>>y>>r;
			if(y<monster[1].x||y>monster[n].x){
				if(y<monster[1].x){
					if(monster[1].a>b){
						cout<<b<<" ";
						continue;
					}else{
						r-=abs(monster[1].x)-abs(y);
//						cout<<r<<" ";
						if(r<0){
							cout<<b<<" ";
							continue;
						}
						b+=monster[1].a;
						if(r==0){
							cout<<b<<" ";
							continue;
						}
					}
					for(int i=2;i<=n;i++){
						if(monster[i].a<=b&&r>0){
							b+=monster[i].a;
							r-=monster[i].ti;
//							cout<<monster[i].x<<"ºÍ"<<monster[i].a<<" ";
						}else{
							cout<<b<<" ";
							break;
						}
						if(i==n){
							cout<<b<<" ";
						}
					}
				}else{
					cout<<b<<" ";
					continue;
				}
			}else{
				ll lll=0,rr=n;
				while(lll<rr){
					ll mid=lll+(rr-lll)/2;
					if(monster[mid].x>=y) rr=mid;
					else lll=mid+1;
				}
//				cout<<lll<<" "<<monster[lll].x<<"aaaaaaa"<<"\n";
				lll--;
				if(monster[rr].a>b&&monster[lll].a>b){
					cout<<b<<" ";
					continue;
				}
				ri(rr);
			}
		}
		cout<<"\n";
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
