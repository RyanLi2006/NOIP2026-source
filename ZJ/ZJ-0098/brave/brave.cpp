#include<bits/stdc++.h>
#define ll long long
#define int long long
using namespace std;
const int N=5e5+5;
int n,q;
ll ans[N];
pair<int,int>a[N];
ll pre[N];
struct Brave{
	int b,y,id;
	ll r;
}b[N];
bool cmp(Brave a,Brave b){
	return a.y<b.y;
}
namespace test1{
	void doit(){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i].second;
		for(int i=1;i<=n;i++)
			cin>>a[i].first;
		for(int i=1;i<=q;i++)
			cin>>b[i].b>>b[i].y>>b[i].r,b[i].id=i;
		for(int i=1;i<=n;i++)
		stable_sort(a+1,a+1+n);
		stable_sort(b+1,b+1+q,cmp);
		int pos=1;
		for(int i=1;i<=q;i++){
			while(a[pos].first<b[i].y&&pos<=n)pos++;
			ll round=b[i].r,sum=b[i].b;
			int loc=b[i].y,sufpos=pos,prepos=pos-1;
			bool p=0,ok=1;
			int cnt=0;
			while(ok){
				p^=1;
//				cout<<"p"<<p<<' '<<"loc"<<loc<<endl;
				while(p){
					if(sufpos>n){
						ok=0;
						break;
					}
					if(a[sufpos].first-loc>round){
						ok=0;
						break;
					}
					round-=a[sufpos].first-loc;
					loc=a[sufpos].first;
					if(a[sufpos].second>sum){
						round-=loc-b[i].y;
						loc=b[i].y;
						cnt++;
//						cout<<"sufyes"<<endl;
						break;
					}
					sum+=a[sufpos].second;
					sufpos++;
					cnt=0;
					if(sufpos>n){
						ok=0;
						break;
					}
				}
				if(!ok||round<=0)break;
				while(!p){
					if(prepos<1){
						ok=0;
						break;
					}
					if(loc-a[prepos].first>round){
						ok=0;
						break;
					}
					round-=loc-a[prepos].first;
					loc=a[prepos].first;
					if(a[prepos].second>sum){
						round-=b[i].y-loc;
						loc=b[i].y;
						cnt++;
//						cout<<"preyes"<<endl;
						break;
					}
					sum+=a[prepos].second;
					prepos--;
					cnt=0;
					if(prepos<1){
						ok=0;
						break;
					}
				}
//				cout<<"cnt"<<cnt<<endl;
				if(cnt>=2)break;
			}
//			cout<<"ans"<<b[i].id<<' '<<sum<<endl;
			ans[b[i].id]=sum;
		}
		for(int i=1;i<=q;i++)
			cout<<ans[i]<<(i==q?'\n':' ');
//		cout<<endl;
	}
}
namespace testA{
	ll pre[N];
	void doit(){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i].second;
		for(int i=1;i<=n;i++)
			cin>>a[i].first;
		for(int i=1;i<=q;i++)
			cin>>b[i].b>>b[i].y>>b[i].r,b[i].id=i;
		for(int i=1;i<=n;i++)
			pre[i]=pre[i-1]+a[i].second;
		stable_sort(a+1,a+1+n);
		stable_sort(b+1,b+1+q,cmp);
		int pos=1;
		for(int i=1;i<=q;i++){
			while(a[pos].first<b[i].y&&pos<=n)pos++;
			ll round=b[i].r,sum=b[i].b;
			int loc=b[i].y,sufpos=pos,prepos=pos-1;
			bool p=0,ok=1;
			int cnt=0;
			while(ok){
				p^=1;
//				cout<<"p"<<p<<' '<<"loc"<<loc<<endl;
				while(p){
					if(sufpos>n){
						ok=0;
						break;
					}
					if(a[sufpos].first-loc>round){
						ok=0;
						break;
					}
					round-=a[sufpos].first-loc;
					loc=a[sufpos].first;
					if(a[sufpos].second>sum){
						round-=loc-b[i].y;
						loc=b[i].y;
						cnt++;
//						cout<<"sufyes"<<endl;
						break;
					}
					sum+=a[sufpos].second;
					sufpos++;
					cnt=0;
					if(sum>=30){
						int l=sufpos-1,r=n;
						while(l<r){
							int mid=(l+r+1)>>1;
							if(a[mid].first-loc<=round)l=mid;
							else r=mid-1;
						}
						sum+=pre[l]-pre[sufpos-1];
						ok=0;
						break;
					}
					if(sufpos>n){
						ok=0;
						break;
					}
				}
				if(!ok||round<=0)break;
				while(!p){
					if(prepos<1){
						ok=0;
						break;
					}
					if(loc-a[prepos].first>round){
						ok=0;
						break;
					}
					round-=loc-a[prepos].first;
					loc=a[prepos].first;
					if(a[prepos].second>sum){
						round-=b[i].y-loc;
						loc=b[i].y;
						cnt++;
//						cout<<"preyes"<<endl;
						break;
					}
					sum+=a[prepos].second;
					prepos--;
					cnt=0;
					if(sum>=30){
						int l=1,r=prepos+1;
						while(l<r){
							int mid=(l+r)>>1;
							if(loc-a[mid].first<=round)r=mid;
							else l=mid+1;
						}
						sum+=pre[prepos]-pre[r-1];
						ok=0;
						break;
					}
					if(prepos<1){
						ok=0;
						break;
					}
				}
//				cout<<"cnt"<<cnt<<endl;
				if(cnt>=2)break;
			}
//			cout<<"ans"<<b[i].id<<' '<<sum<<endl;
			ans[b[i].id]=sum;
		}
		for(int i=1;i<=q;i++)
			cout<<ans[i]<<(i==q?'\n':' ');
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		if(c>=10&&c<=12)testA::doit();
		else test1::doit(); 
	}
	return 0; 
}

