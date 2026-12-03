#include<iostream>
#include<cstdio>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	cin>>C>>T;
	for(int I=0;I<T;I++){
		long long a,b,ans;
		cin>>a>>b;
		ans=a*b;
		if(a>b){
			swap(a,b);
		}else if(a==b){
			cout<<a<<endl;
			continue;
		}
		for(int i=1;(i*i)<=(b-a);i++){
			if((b-a)%i!=0){
				continue;
			}
			if(a%i!=0){
				int s=i-(a%i);
				ans=min(ans,(a+s)*(b+s)/i);
			}else{
				ans=min(a*b/i,ans); 
			}
			if(a%((b-a)/i)!=0){
				int s=((b-a)/i)-(a%((b-a)/i));
				ans=min(ans,(a+s)*(b+s)/((b-a)/i));
			}else{
				ans=min(a*b/((b-a)/i),ans); 
			}
		}
		cout<<ans<<endl;
	} 
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*dp:
#include<iostream>
#include<cstdio>
using namespace std;
long long f(long long a,long long b){
	if(b==0){
		return a;
	}
	return f(b,a%b);
}
int main(){
	freopen("dp.in","r",stdin);
	freopen("dp.out","w",stdout);
	for(int I=0;I>=0;I++){
		long long a=0,b=0,ans;
		for(int i=0;i<8;i++){
			a=a*10+rand()%10;
			b=b*10+rand()%10;
		}
		ans=a*b;
		long long ans1=a*b;
		if(a>b){
			swap(a,b);
		}else if(a==b){
			cout<<a<<endl;
			continue;
		}
		cout<<a<<' '<<b<<' ';
		for(int i=1;(i*i)<=(b-a);i++){
			if((b-a)%i!=0){
				continue;
			}
			if(a%i!=0){
				int s=i-(a%i);
				ans=min(ans,(a+s)*(b+s)/i);
			}else{
				ans=min(a*b/i,ans); 
			}
			if(a%((b-a)/i)!=0){
				int s=((b-a)/i)-(a%((b-a)/i));
				ans=min(ans,(a+s)*(b+s)/((b-a)/i));
			}else{
				ans=min(a*b/((b-a)/i),ans); 
			}
		}
		for(int i=0;i<b-a;i++){
			ans1=min(ans1,(a+i)*(b+i)/f(a+i,b+i));
		}
		if(ans1!=ans){
			cout<<" --------- "<<ans1<<' '<<ans<<endl;
			return 0;
		}else{
			cout<<ans1<<' '<<ans<<endl;
		}
	} 
	fclose(stdin);
	fclose(stdout);
	return 0;
}
*/
