#include<bits/stdc++.h>
using namespace std;
const long long N=1e4;
typedef long long ll;
map<long long,int> s;
vector<long long>p;
long long ceill(long long a,long long b){
	if(a%b==0)
	return a/b;
	return a/b+1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	ios::sync_with_stdio(false),cin.tie(0);
	int c,t;
	cin>>c>>t;
	 if(c>=19){
		for(long long i=2;i<=N;i++){
			if(!s.count(i)){
				p.push_back(i);	
			}	
			for(int k=0;k<p.size();k++){
					long long j=p[k];
					s[i*j]=1;
					if(i%j==0)
					break;
			}
		}
	}
	while(t--){
		if(c<=9){
			
			long long a,b;
			cin>>a>>b;
			if(a<b)
			swap(a,b);
			if(a==b){
				cout<<a<<"\n";
				continue;
			}
			if(a-b==1){
				cout<<a*b<<"\n";
				continue;
			}
			long long gc=__gcd(a,b);
			long long a1=a/gc,b1=b/gc;
			long long cha=a1-b1;
			long long cho1=a1*b1*gc;
			for(int i=1;i<=1e4;i++){
				long long cho2=(a+i)*(b+i)/__gcd(a+i,b+i);
				cho1=min(cho2,cho1);
			}
			cout<<cho1<<"\n";
		}
		if(c>=10&&c<=12){
			long long a,b;
			cin>>a>>b;
			cout<<a*b<<"\n";
		}
		if(c>=13&&c<=15){
			long long a,b;
			cin>>a>>b;
			if(a<b)
			swap(a,b);
			if(a==b){
				cout<<a<<"\n";
				continue;
			}
			if(a-b==1){
				cout<<a*b<<"\n";
				continue;
			}
			long long gc=__gcd(a,b);
			long long a1=a/gc,b1=b/gc;
			long long cha=a1-b1;
			long long cho1=a1*b1*gc;
			for(int i=1;i<=1e4;i++){
				long long cho2=(a+i)*(b+i)/__gcd(a+i,b+i);
				cho1=min(cho2,cho1);
			}
			cout<<cho1<<"\n";
		}
		if(c>=19){
			long long a,b;
			cin>>a>>b;
			
			if(a<b)
			swap(a,b);
			if(a==b){
				cout<<a<<"\n";
				continue;
			}
			if(a-b==1){
				cout<<a*b<<"\n";
				continue;
			}
			
			long long cho1=a*b;
			for(int i=0;i<=5e5;i++){
				long long cho2=(a+i)*(b+i)/__gcd(a+i,b+i);
				cho1=min(cho2,cho1);
				
				if(i==2001) cout<<cho1<<" "<<cho2<<"\n";
			}
			long long gc=__gcd(a,b);
			long long a1=a/gc,b1=b/gc;
			long long cha=a1-b1;
			
			if(!s.count(a-b)){ 
				long long ca=cha*ceill(a1,cha),cb=cha*ceill(b1,cha);
				long long x=ca-a1;
				long long cho1=ca*cb/cha,cho2=a1*b1;
				if(cho1<cho2){
					cout<<cho1*gc<<"\n";
				}else{
					cout<<cho2*gc<<"\n";
				}
				continue; 
			}
			map<long long,long long>team;
			vector<long long> xx;
			for(int j=0;p[j]<=cha;j++){
				long long v=1;
				if(cha%p[j]!=0) continue;
				
				while(cha%p[j]==0) {
					cha=cha/p[j];
					v*=p[j];
				}
				long long ca=v*ceill(a1,v),cb=(v)*ceill(b1,v);
				long long x=ca-a1;
				if(!team.count(x)){
					team[x]=1;
					xx.push_back(x);
				}
				team[x]*=v;
			}
			for(int j=0;j<xx.size();j++){
				long long cho2=(a1+xx[j])*(b1+xx[j])/team[xx[j]]*gc;
				cho1=min(cho2,cho1);
			}
			cout<<cho1<<"\n";
		}
		if(c>=16&&c<=18){
			long long a,b;
			cin>>a>>b;
			if(a==b){
				cout<<a<<"\n";
				continue;
			}
			if(a<b)
			swap(a,b);
			long long gc=__gcd(a,b);
			long long a1=a/gc,b1=b/gc;
			long long cha=a1-b1;
			long long ca=cha*ceill(a1,cha),cb=cha*ceill(b1,cha);
			long long x=ca-a1;
			long long cho1=ca*cb/cha,cho2=a1*b1;
			if(cho1<cho2){
				cout<<cho1*gc<<"\n";
			}else{
				cout<<cho2*gc<<"\n";
			}
		}
	}
	return 0;
} 
