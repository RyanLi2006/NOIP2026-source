#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long n,q;
struct dark{
	long long ko;
	long long place;
	int life_;
}a[1000000];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>q;
		for(int g=1;g<=n;g++)cin>>a[i].ko;
		for(int g=1;g<=n;g++){
			cin>>a[i].place;
		}
		//哈哈，我知道我写不完了。 :)
	}
	cout<<"Hello world!";
	return 0;
}
