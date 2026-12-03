#include<bits/stdc++.h>
#define int long long

using namespace std;
int c,t;
int a,b;

int gcd(int x,int y){
	if(y==0)	return x;
	return gcd(y,x%y);
}

void solve(){
	int u;
	cin>>u;
	a=u;
	cin>>u;
	b=u;
	if(a<b)	swap(a,b);
	if(b==1||a==b){
		u=a;
		cout<<u<<endl;
		return;
	}
	if(b>a-b){
		int temp=b%(a-b);
		temp=(a-b-temp)%(a-b);
		int wow=(a+temp)*(b+temp)/gcd(a+temp,b+temp);
		cout<<wow<<endl;
		return;
	}
	vector<int> temp;
	int w=a-b;
	temp.push_back(w);
	int op=sqrt(w);
	for(int i=2;i<=op;i++){
		if(w%i==0){
			temp.push_back(i);
			temp.push_back(w/i);
		}
	}
	sort(temp.begin(),temp.end());
	int l=-1,r=temp.size()-1;
	while(l<r-1){
		int mid=(l+r)/2;
		if(temp[mid]<b)	l=mid;
		else	r=mid;
	}
	int x=temp[r]-b;
	int wow=(a+x)*(b+x)/gcd(a+x,b+x);
	cout<<wow<<endl;
	return;
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)	solve();
	return 0;
}
