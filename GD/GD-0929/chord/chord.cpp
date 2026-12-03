#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	long long a,b,c1,he;
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		if(a>b&&b!=1&&a!=b){
			c1=a-b;
			while((c1/2)>b&&(c1%2)==0||(c1/2)==b&&(c1%2)==0) c1/=2;
			he=c1-b;
			if(he<0) cout<<a*b<<endl;
			if(he==0) cout<<a<<endl;
			if(he>0) cout<<a+he<<endl;
		}
		if(b>a&&a!=1&&a!=b){
			c1=b-a;
			while((c1/2)>a&&(c1%2)==0||(c1/2)==a&&(c1%2)==0) c1/=2;
			he=c1-a;
			if(he<0) cout<<a*b<<endl;
			if(he==0) cout<<b<<endl;
			if(he>0) cout<<b+he<<endl;
		}
		if(a==b) cout<<a<<endl;
		if(a!=b&&a==1) cout<<b<<endl;
		if(a!=b&&b==1) cout<<a<<endl;
	}
	return 0;
}
