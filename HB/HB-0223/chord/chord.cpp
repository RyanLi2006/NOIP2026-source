#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);
ios::sync_with_stdio(false);
cin.tie(nullptr);
int t;
cin>>t;
long long res=0;
while(t>0){
	long long a,b;
	cin>>a>>b;
	long long maxx,minn;
	maxx=max(a,b);
	minn=min(a,b);
	if(maxx==minn){
	res=maxx;}
	else if(minn==1){
		res=maxx;}
		else if(maxx-minn>=minn){
		    long long k=maxx/minn;
		    long long x=maxx-2*minn;
		    for(int i=3;i<=k;i++){
				long long x1=(maxx-i*minn)/(i-1);
				if(x1<0){break;}
				else if((x1+maxx)==(x1+minn)*i){
				x=min(x,x1);
					}
				}
			res=maxx+x;}
			else {
				res=maxx*minn;}
		cout<<res<<endl;
t--;
}
return 0;}
