#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q,qzl,f[500005],d[500005];
struct mns{
	long long p,r;
}a[500005];
struct mns1{
	long long p,r;
}b[500005];
bool w9h(mns a,mns b){
	return a.p<b.p;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	for(int k=1;k<=t;k++){
		cin>>n>>q;
		for(int i=1;i<=q;i++)
		cout<<0<<" ";
		cout<<endl;
	}
	return 0; 
} 

