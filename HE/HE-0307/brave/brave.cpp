#include<bits/stdc++.h>
using namespace std;
//二分？ 
long long csdbh,tt,n,q;
struct mw{
	long long a,x;
}m[500003];
int game(long long e,long long b,long long y,long long r){
	if(r<=0){
		return b;
	}
	r--;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
cin>>csdbh>>tt;
for(int k=1;k<=tt;k++){
	cin>>n>>q;
	long long e;

	for(int i=2;i<=n;i++){
		cin>>m[i].a>>m[i].x; 
	}
	long long b,y,r;
	for(int i=1;i<=q;i++){
		cin>>b>>y>>r;
		for(int j=1;j<=n;j++){
			if(m[j].x>y)
			e=j;
			
		}
		cout<<b<<endl;
		long long f=game(e,b,y,r);
	} 
	
}
	return 0;
}
/*输入（改成以x0为原点的轴并删去怪物之间空隙）完后用二分找到主角应该在的两个怪之间，再算??
根据勾股定理我们知道*/

