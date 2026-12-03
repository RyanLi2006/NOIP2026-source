#include<bits/stdc++.h> 
using namespace std;
int cccccc,t;
long long g(long long a,long long b){
	
	long long ys;
	long long x=a,y=b;
	while(x!=0 && y!=0){
		y%=x;
		if(y==0){
			ys=x;
			break;
		}
		x%=y;
		if(x==0){
			ys=y;	
			break;
		}
	} 
	//cout<<ys;
	return b*a/ys;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>cccccc>>t;
	for(int i=1;i<=t;i++){
		long long a,b;cin>>a>>b;
		long long s[110];s[0]=1;
		long long x=max(a,b),y=min(a,b);
		if(x%y==0){
			cout<<x<<endl;
			continue;
		}
		long long c=x-y;
		if(c<y){
			long long ans=g(x,y);
			long long xx=((x+c-1)/c);
			xx*=c;long long yy=xx-c;
			//cout<<xx<<" "<<yy<<endl;
			ans=min(ans,g(xx,yy));
			cout<<ans<<endl;
			continue;
		}
		int coun=0;
		for(int j=1;j*j<=c;j++){
			if(c%j==0){
				s[++coun]=j;
				int jj=c/j;
				s[++coun]=jj;
			}
		}
		sort(s+1,s+coun+1);
		for(int j=0;j<=coun;j++){
			if(c/s[j]<y){
				cout<<g(c/s[j-1],x-y+c/s[j-1])<<endl;
				//cout<<c/s[j-1]<<" "<<x-y+c/s[j-1]; 
				break;
			}
		}
	}
	return 0;
}
