#include <bits/stdc++.h>
using namespace std;
long long yin(long x,long y){
	if(x%y!=0)return yin(y,x%y);
	return y;
}
long long fe[200000];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(;t;t--){
		long long a,b;
		cin>>a>>b;
		long long c=min(a,b);
		b=max(a,b);
		a=c;
		long long k=b-a;
		long long yi=yin(b,a);
		long long bei=a*b/yi;
		if(k<a){
			if(k==0){
				cout<<bei<<"\n";
				continue;
			}
			long long ans=k-(b%k);
			b+=ans;
			a+=ans;
			cout<<min(a*b/yin(b,a),bei)<<"\n";
			continue;
		}
		long long o=sqrt(k),j=1;
		for(long long i=1;i<=o;i++){
			if(k%i==0){
				fe[j]=i;
				j++;
			}
		}
		j--;
		for(long long i=1;i<=j;i++){
			fe[j*2-i+1]=k/fe[i];
		}
		j=j*2;
		long long mid,l=1,ans=1e13;
		for(;l<=j;){
			mid=(j+l+1)/2;
			if(fe[mid]>=a){
				ans=min(ans,fe[mid]);
				j=mid-1;
			}
			else l=mid+1;
		}
		cout<<min(b+ans-a,bei)<<"\n";
	}
	return 0;
} 
