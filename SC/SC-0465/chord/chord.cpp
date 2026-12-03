#include<bits/stdc++.h>
using namespace std;
long long a[105],b[105],ans[105],z,h,c[105],d[105],cnt[105];
long long n=1,x;
bool left(int r){
	for(int i=2;i!=r;i++){
		if(r%i==0){
			return true;
		}
		else if(r==0||r==1){
			return true;
		}else{
			return false;
			continue;
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int e,t;
	cin>>e>>t;
	for(int i=1;i<=t;i++){
		cin>>a[i]>>b[i];
	}
	for(int i=1;i<=t;i++){
		if(a[i]%b[i]==0 || b[i]%a[i]==0){
			ans[i]=max(a[i],b[i]);
		}
		else if(a[i]-b[i]==1 || b[i]-a[i]==1){
			ans[i]=a[i]*b[i];
		}
		else if(left(a[i]-b[i])==0 || left(b[i]-a[i])==0){
			z=max(a[i],b[i]);
			h=min(a[i],b[i]);
			ans[i]=(z-h)*2;
		}
		else if(a[i]==b[i]){
			ans[i]=a[i];
		}
	}
	for(int i=1;i<=t;i++){
		cout<<ans[i]<<endl;
	}
	return 0;
}