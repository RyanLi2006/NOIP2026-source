#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5e5+7;
int n;
int a[maxn];
int pos[maxn];
int get(int x){
	int l=0,r=n+1;
	while(l+1<r){
		int mid=(l+r)>>1;
		if(pos[mid]<=x){
			l=mid;
		}
		else{
			r=mid;
		}
	}
	return l;
}
void solve1(int res,int id,int ti){
	int fx=0;
	int sum=res;
	int l=get(id);
	int r=l+1;
	// cout<<endl;
	// cout<<"l: "<<l<<" r: "<<r<<endl;
	int cur=id;
	int cnt=0;
	while(ti>=0){
		// cout<<fx<<"   "<<cur<<"   "<<sum<<"   "<<ti<<endl;
		if(cnt>=2){
			break;
		}
		if(fx==0){
			if(r>n){
				break;
			}
			if(ti<abs(pos[r]-cur)){
				break;
			}
			if(sum<a[r]){
				cnt++;
				fx=1;
				ti-=abs(cur-pos[r]);
				cur=pos[r];
			}
			else{
				cnt=0;
				sum+=a[r];
				ti-=abs(cur-pos[r]);
				cur=pos[r];
				r++;
			}
		}
		else{
			if(l==0){
				break;
			}
			if(ti<abs(pos[l]-cur)){
				break;
			}
			if(sum<a[l]){
				cnt++;
				fx=0;
				ti-=abs(cur-pos[l]);
				cur=pos[l];
			}
			else{
				cnt=0;
				sum+=a[l];
				ti-=abs(cur-pos[l]);
				cur=pos[l];
				l--;
			}
		}
	}
	cout<<sum<<" ";
	return ;
}
void solve3(int res,int id,int ti){
	int cur=id;
	int sum=res;
	for(int i=1;i<=n;i++){
		if(ti<pos[i]-cur||sum<a[i]){
			break;
		}
		ti-=pos[i]-cur;
		cur=pos[i];
		sum+=a[i];
	}
	cout<<sum<<" ";
	return ;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		int q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>pos[i];
		}
		while(q--){
			int x,y,z;
			cin>>x>>y>>z;
			if(y<pos[1]){
				solve3(x,y,z);
			}
			else{
				solve1(x,y,z);
			}
		}
		cout<<"\n";
	}
	return 0;
}