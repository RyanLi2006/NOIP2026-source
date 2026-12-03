#include<bits/stdc++.h>
using namespace std;

int c,t;

long long a,b;

long long ans;

int main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>c>>t;
	
	while(t--){
		
		cin>>a>>b;
		
		if(a==b){
			
			cout<<a<<"\n";
			
			continue;
			
		} 
		
		if(max(a,b)%min(a,b)==0){
			
			cout<<max(a,b)<<"\n";
			
			continue;
			
		}
		
		long long cha=abs(a-b);
		
		if(cha==1){
			
			ans=a*b;
			
			cout<<ans<<"\n";
			
			continue;
			
		} 
		
		if(cha==__gcd(a,b)){
			
			ans=a*b/cha;
			
			cout<<ans<<"\n";
			
			continue;
			
		} 
		
		if(cha==min(a,b)){
			
			cout<<max(a,b)<<"\n";
			
			continue;
			
		}else if(cha>min(a,b)){
			
			if(cha%2!=0){
				
				ans=cha*2;
				
				cout<<ans<<"\n";
				
				continue;
				
			}
			
			for(int i=1;i<=cha-min(a,b);i++){
				
				if(max(a+i,b+i)%min(a+i,b+i)==0){
					
					ans=max(a+i,b+i);
					
					cout<<ans<<"\n";
					
					break;
					
				}
				
			}
			
		}else{
			
			for(long long i=cha;i>=1;i--){
				
				if(cha==__gcd(a+i,b+i)){
					
					ans=(a+i)*(b+i)/cha;
					
					cout<<ans<<"\n";
					
					break;
					
					//上面的break前面错写成continue了 看了半天才发现 力竭了 
					
				}
				
			}
			
		}
		
	}
	
	/*本区在考试开始3:30之后终于写成了 
		哈哈
		样例都过了
		我真是惊天一条区啊
	*/
	
	return 0;
	
//	感觉bvvd欠我一张IS-7兑换券	
/*






如你所见 我画了一辆弹药殉爆之后的豹式
但是众所周知豹式殉爆的威力很大（战雷里堪比航弹） 
所以车体都炸成滚木了
才不是因为不会画字符画才这么说的 
*/
	
}
