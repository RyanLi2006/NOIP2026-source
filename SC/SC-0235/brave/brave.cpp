#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,T,n,q,a[N],x[N],sum[N];
struct node{
	int b,pos,tim,id;
};
//int sum[N];
//bool check(int st_pos,int tim,int st,int ed,int beat){
//	if(x[ed]-st_pos>tim){
//		return false;
//	}
//	int cur=0;
//	for(int i=ed;i>=st;i--){
//		cur=max(a[i],cur-a[i]);
//	}
//	return beat>=cur;
//}
signed main(){
//	freopen("brave5.in","r",stdin);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	if(c!=15&&c!=16&&c!=17){
		while(T--){
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			for(int i=1;i<=n;i++){
				cin>>x[i];
			}
			for(int k=1;k<=q;k++){
				int b,pos,tim;
				cin>>b>>pos>>tim;
				int ll=1,rr=n,ans=-1;
				while(ll<=rr){
					int mid=(ll+rr)/2;
					if(x[mid]>pos){
						ans=mid;
						rr=mid-1;
					}
					else ll=mid+1;
				}
				if(ans==-1){
					cout<<b;
					if(k<q)cout<<" ";
					continue;
				}
				int l=ans-1,r=ans;
				bool f=1;
				while(tim){
//					cout<<"check "<<tim<<" "<<pos<<" "<<b<<'\n';
					if(f){
						if(r==n+1){
							break;
						}
						int ned=x[r]-pos;
						if(tim<ned)break;
						tim-=ned;
						pos=x[r];
						if(b>=a[r]){
							b+=a[r];
							r++;
						}
						else {
							f=0;
							if(l==0||a[l]>b){
								break;
							}
						} 
					}
					else {
						if(l==0){
							break;
						}
						int ned=pos-x[l];
						if(tim<ned)break;
						tim-=ned;
						pos=x[l];
						if(b>=a[l]){
							b+=a[l];
							l--;
						}
						else {
							f=1;
							if(r==n+1||a[r]>b){
								break;
							}
						}
					}
				}
				cout<<b;
				if(k<q)cout<<" ";
			}
			cout<<'\n';
		}
	}
	if(c>=15&c<=17){
		while(T--){
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				sum[i]=sum[i-1]+a[i];
			}
			for(int i=1;i<=n;i++){
				cin>>x[i];
			}
			vector<node>qu(q);
			for(int k=0;k<q;k++){
				cin>>qu[k].b>>qu[k].pos>>qu[k].tim;
				qu[k].id=k;
			}
			sort(qu.begin(),qu.end(),[&](node x,node y){
				return x.b<y.b;
			});
			vector<int>res(q);
			int fur=1,add=0;
			for(int k=0;k<q;k++){
				while(fur<=n&&qu[k].b+add>=a[fur]){
					add+=a[fur];
					fur++;
				}
//				if(qu[k].id==0)cout<<"check"<<" "<<fur<<" "<<qu[k].b+add<<" "<<a[fur]<<'\n';
				int l=1,r=fur-1,ans=-1;
				while(l<=r){
					int mid=(l+r)/2;
					if(x[mid]-qu[k].pos<=qu[k].tim){
						ans=mid;
						l=mid+1;
					}
					else r=mid-1;
				}
//				if(qu[k].id==0)cout<<"ok"<<" "<<ans<<'\n';
				if(ans==-1){
					res[qu[k].id]=qu[k].b;
				}
				else res[qu[k].id]=qu[k].b+sum[ans];
			}
			for(int i=0;i<q;i++){
				cout<<res[i];
				if(i!=q-1)cout<<" ";
			}
			cout<<'\n';
		}
	}
//	if(c==0||c>=18&&c<=19){
//		while(T--){
//			cin>>n>>q;
//			for(int i=1;i<=n;i++){
//				cin>>a[i];
//				sum[i]=sum[i-1]+a[i];
//			}
//			for(int i=1;i<=n;i++){
//				cin>>x[i];
//			}
//			vector<node>qu(q);
//			for(int k=0;k<q;k++){
//				cin>>qu[k].b>>qu[k].pos>>qu[k].tim;
//				qu[k].id=k;
//			}
//			sort(qu.begin(),qu.end(),[&](node x,node y){
//				return x.b<y.b;
//			});
//			vector<int>res(q);
//			int ll=1,rr=n,ans=n+1;
//			while(ll<=rr){
//				int mid=(ll+rr)/2;
//				if(x[mid]>qu[0].pos){
//					ans=mid;
//					rr=mid-1;
//				}
//				else ll=mid+1;
//			}
//			if(ans==n+1){
//				for(int k=0;k<q;k++){
//					res[qu[k].id]=qu[k].b;
//				}
//				for(int k=0;k<q;k++){
//					cout<<res[k];
//					if(k!=q-1)cout<<" ";
//				}
//				cout<<'\n';
//				continue;
//			}
//			int st=ans;
//			int fur_r=ans,fur_l=ans-1,add_r=0,add_l=0;
//			for(int k=0;k<q;k++){
////				cout<<k<<endl;
//				bool f=1;
//				while(1){
////					cout<<fur_l<<" "<<fur_r<<endl;
//					if(f){
//						while(fur_r<=n&&qu[k].b+add_r+add_l>=a[fur_r]){
//							add_r+=a[fur_r];
//							fur_r++;
//						}
////							cout<<fur_r<<endl;
//						if(fur_r==n+1)break;
//						if(fur_l==0||qu[k].b+add_r+add_l<a[fur_l])break;
//						f=0;
//					}
//					else {
////						cout<<fur_l<<endl;
//						while(fur_l>=1&&qu[k].b+add_r+add_l>=a[fur_l]){
//							add_l+=a[fur_l];
//							fur_l--;
//						}
//						if(fur_l==0)break;
//						if(fur_r==n+1||qu[k].b+add_r+add_l<a[fur_r])break;
//						f=1;
//					}
//				}
////				cout<<"ok"<<endl;
//				int l=st,r=fur_r-1,ans_r=-1;
//				while(l<=r){
////					cout<<l<<" "<<r<<endl;
//					int mid=(l+r)/2;
//					if(x[mid]-qu[k].pos<=qu[k].tim){
//						ans_r=mid;
//						l=mid+1;
//					}
//					else r=mid-1;
//				}
////				cout<<"ok"<<ans_r<<endl;
//				res[qu[k].id]=qu[k].b;
//				int lef=qu[k].tim;
//				if(ans_r==-1){
//					ans_r=st;
//					lef-=x[ans_r]-qu[k].pos;
//				}
//				else {
//					lef-=x[ans_r]-qu[k].pos;
//					res[qu[k].id]+=sum[ans_r]-sum[st-1];
//				}
//				l=fur_l+1,r=ans_r;
//				int ans_l=-1;
//				while(l<=r){
//					int mid=(l+r)/2;
//					if(x[ans_r]-x[mid]<=lef){
//						ans_l=mid;
//						r=mid-1;
//					}
//					else l=mid+1;
//				}
//				if(ans_l<=st){
//					res[qu[k].id]+=sum[st-1]-sum[ans_l-1];
//				}
//			}
//			for(int k=0;k<q;k++){
//				cout<<res[k];
//				if(k!=q-1)cout<<" ";
//			}
//			cout<<'\n';
//		}
//	}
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