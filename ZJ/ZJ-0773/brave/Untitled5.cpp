#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=6e5+10;
int c,t;
int n,q;
struct node{
	int x,y;
}a[N];
int cz(int x){
	int l=1,r=n,ans=0;
	while(l<=r){
		int mid=(l+r)/2;
//	cout<<mid<<" ";
		if(x<=a[mid].y){
			ans=mid;
			r=mid-1;
		}
		else{
			l=mid+1;
		}
	}
	return ans;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int x;
//	cin>>x;
	freopen("brave.in","w",stdout);
	int a,b;
//	cin>>a>>b;
	srand(time(0));
	n=rand()%100+1,q=rand()%100+1;
		cout<<"0 1\n"<<n<<" "<<q<<"\n";
	for(int i=1;i<=n;i++){
		cout<<rand()%10+1<<" ";
	}
	cout<<"\n";
	vector<int>v;
	for(int i=1;i<=n;i++){
		v.push_back(rand()%10+1);
	}
	sort(v.begin(),v.end());
	for(int i=1;i<=n;i++){
		cout<<v[i-1]<<" ";
	}
	cout<<"\n";
	while(q--){
		int x=v[0]-rand()%100-10,y=rand()%100+1,z=rand()%100+1;
		cout<<y<<" "<<x<<" "<<z<<"\n";
	}
}
