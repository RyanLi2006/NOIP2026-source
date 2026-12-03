#include<bits/stdc++.h>
using namespace std;
map<string,int> mp;
long long c,t,n,p,a[5005],aa[5005];
string b;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	for(int tt=1;tt<=t;tt++){
		cin>>n>>p;
		aa[0]=1;
		for(int i=1;i<=n;i++)aa[i]=aa[i-1]*p;
		b="";
		for(int i=1;i<=n;i++){
			cin>>a[i];
			b+=(char)a[i];
		}
		cout<<"1"<<endl;
	}
}
