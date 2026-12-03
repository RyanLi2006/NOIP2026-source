#include<bits/stdc++.h>
using namespace std;

int c,t;
long long a,b,ans,cnt;

long long tag[40005],zs[40005];
long long sum=0,maxn=40005;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	for(long long i=2;i*i<=1000000000;i++){
		if(tag[i]==0){
			sum++;
			zs[sum]=i;
			//cout<<sum<<endl;
		}
		for(long long j=1;j<=sum;j++){
			if(i*zs[j]>maxn)
				break;
			tag[i*zs[j]]=1;
			//cout<<i<<" "<<p<<" "<<j<<" "<<i*p<<endl;
			if(i%zs[j]==0){
				break;
			}
		}
	}
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		if(a%b==0){
			cout<<a<<endl; continue;
		}
		else if(b%a==0){
			cout<<b<<endl; continue;
		}
		else if(a-b==1||b-a==1){
			cout<<a*b<<endl; continue;
		}
		cnt=max(a-b,b-a);
		for(int j=1;j<=sum;j++){
			if(cnt%zs[j]==0&&cnt/zs[j]>=min(a,b)){
				cnt/=zs[j];
			}
		}
		if(a%cnt!=0)
			a=(a/cnt+1)*cnt;
		if(b%cnt!=0)
			b=(b/cnt+1)*cnt;
		ans=a*b;
		if(a%b==0){
			cout<<a<<endl; continue;
		}
		else if(b%a==0){
			cout<<b<<endl; continue;
		}
		//cout<<a<<" "<<b<<" "<<cnt<<endl;
		for(int j=1;j<=sum;j++){
			//cout<<a<<" "<<b<<" "<<zs[j]<<" "<<ans<<endl;
			if(a%zs[j]==0 && b%zs[j]==0){
				//cout<<"11111111"<<endl;
				a/=zs[j];
				b/=zs[j];
				ans/=zs[j];
				
				j--;
				continue ;
			}
		}
		
		cout<<ans<<endl;
	}
	return 0;
}
