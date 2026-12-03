#include<bits/stdc++.h>
using namespace std;
typedef long long lint;

const int N=1e5+7;

int n,p;
int a[5050],b[5050];

void sol(){
	cin>>n>>p;
	
	for(int i=1;i<=n;i++) cin>>a[i];
	
	for(int i=1;i<=n;i++) cout<<n<<"\n";
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	
	int t,idt; cin>>idt>>t;
	while(t--) sol();
	
	
	return 0;
}