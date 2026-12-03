#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int c,t;
struct monster{
	int fight;
	int site;
	int attach;
	int father;
}a[N],b[N];
bool cmp(monster a,monster b){
	return a.site<b.site;
}
void solve(){
	int n,q;
	int left,right,mid;
	int f,s,r;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i].fight;
		a[i].attach=a[i].fight;
		a[i].father=i;
	}
	for(int i=1;i<=n;i++){
		cin>>a[i].site;
	}
	sort(a+1,a+1+n,cmp);
	int max_index=a[n].site,min_index=a[1].site;
	for(int i=1;i<=q;i++){
		cin>>f>>s>>r;
		int start=f;
		for(int i=1;i<=n;i++){
			b[i].attach=a[i].attach;
			b[i].site=a[i].site;
			b[i].fight=a[i].fight;
			b[i].father=a[i].father;
		}
		left=0;right=n+1;
		int ll,rr;
		while(left+1<right){
			mid=(left+right)/2;
			if(b[mid].site<s) left=mid;
			else right=mid;
		}
		ll=left;
		left=0;right=n+1;
		while(left+1<right){
			mid=(left+right)/2;
			if(b[mid].site>=s) right=mid;
			else left=mid;
		}
		rr=right;
		//cout<<ll<<" "<<rr<<"\n\n";
		
		for(int i=rr+1;i<=n && b[i].site<=s+r;i++){
			b[i].attach+=b[i-1].attach;
			if(b[i].fight<=b[i-1].fight){
				b[i].fight=b[i-1].fight;
				b[i].father=b[i-1].father;
			}
		}
		for(int i=ll-1;i>=1 && b[i].site>=s-r;i--){
			b[i].attach+=b[i+1].attach;
			if(b[i].fight<=b[i+1].fight){
				b[i].fight=b[i+1].fight;
				b[i].father=b[i+1].father;
			}
		}
//		for(int i=1;i<=n;i++){
//			cout<<i<<":"<<b[i].fight<<" "<<b[i].site<<" "<<b[i].attach<<"\n\n";
//		}
		bool flag=true;
		bool lo=false,ro=false;
		int dis;
		while(r){
			int last=0;
			if(flag){
				if(rr>n) break;
				int end=min(s+r,max_index);
				left=0;right=n+1;
				while(left+1<right){
					mid=(left+right)/2;
					if(b[mid].site<=end) left=mid;
					else right=mid;
				}
//				cout<<left<<" "<<rr<<"\n\n";
				if(left<rr){
					r=0;
					break;	
				}
				int i;
				for(i=left;i>=rr;i--){
					dis=b[i].site-s;
					if(b[i].fight<=f){
						f=b[i].attach+start;
						ro=false;
						break;
					}else{
						ro=true;
					}
				}
				if(ro){
					if(lo) break;
					flag=1-flag;
					i++;	
				}
				s=b[i].site;
				r-=dis;
				rr=i+1;
			}else{
				if(ll<1) break;
				int end=max(s-r,min_index);
				left=0;right=n+1;
				while(left+1<right){
					mid=(left+right)/2;
					if(b[mid].site<end) left=mid;
					else right=mid;
				}
				if(right>ll){
					r=0;
					break;	
				}
				int i;
				for(i=right;i<=ll;i++){
					dis=s-b[i].site;
					if(a[i].fight<=f){
						f=b[i].attach+start;
						lo=false;
						break;
					}else{
						lo=true;
					}
				}
				if(lo){
					if(ro) break;
					flag=1-flag;
					i--;
				}
				s=b[i].site;
				r-=dis;
				ll=i-1;
			}
		}
		cout<<f<<" ";
	}
	cout<<'\n';
}
signed main(){
	cin.tie(0);cout.tie(0);ios::sync_with_stdio(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
	
	
	
	
	
	return 0;
}
