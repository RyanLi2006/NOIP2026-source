#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,mx,mn,sum,ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//求最小的最小公倍数
	cin>>c>>t;
	while(t--){
		ans=1000000010;
		cin>>a>>b;
		mx=max(a,b);
		mn=min(a,b);
		sum=mx-mn;
//		sum=sum/mn*sum;
//		cout<<sum<<endl;
//		if(sum<mn){
//			cout<<mx+sum-mn;
//			
//			
//			continue;
//		}
//		if(sum<mn){
//			mn=(mn/sum+1)*sum;
//			mx=mn+sum;
////			cout<<mn<<' ';
//		}
		
		//若sum>=mn;
		if(sum==0){
			cout<<mx;
		}else if(mx%sum==0){
			cout<<mx/sum*mn;
			
		}else{
			for(long long i=1;i<=sqrt(sum);i++){
				if(sum%i==0){
					if(i>=mn){
						ans=min(ans,i);
					}else if(sum/i>=mn){
						ans=min(ans,sum/i);
					}else{
						break;
					}
				}
			}
			if(ans!=1000000010){
				cout<<ans-mn+mx;
			}else{
				cout<<mn*mx;
			}
//			long long a1=a%sum==0?a/sum:a/sum+1;
//			long long b1=b%sum==0?b/sum:b/sum+1;			
//			cout<<a1*b1*sum<<endl;
		}
//		while(mx%mn!=0){
//			mx++,mn++;
//		}
		cout<<endl;
	}
	
} 
