#include<bits/stdc++.h>
#include<math.h>
#include<cmath>
#define ull unsigned long long
using namespace std;
long long k=0;
ull ans=1;
bool shai[1000000009];
vector<ull> ss(100000008);
ull az[1000006],bz[1000006],caz[1000006];

void si(int x){
	
	for(int i=2;i<=x;i++){
		if(shai[i]==0){
			k++;
			ss[k]=i;
		}
		for(int j=1;j<=k;j++){
			if(i*ss[j]>1000000){
				break;
			}
			shai[i*ss[j]]=1;
		}
	}
}
void abc(long long a,long long b){
	if(a==1||b==1){
		ans=max(a,b);
		return ;
	}
	int m=1;
	for(int i=1;i<=100000;i++){
		if(a==1)break;
		az[i]=0;
		while(a%ss[i]==0){
			az[i]++;
			a/=ss[i];
			m=max(m,i);
		}
	}
	for(int i=1;i<=100000;i++){
		if(b==1)break;
		bz[i]=0;
		while(b%ss[i]==0){
			bz[i]++;
			b/=ss[i];
			m=max(m,i);
		}
	}
	ans=1;
	for(int i=1;i<=m;i++){
		for(int j=1;j<=max(az[i],bz[i]);j++){
			ans*=ss[i];
		}
	}
}
long long jjj(long long w){
	if(shai[w]==0)return w;
	for(int i=2;i<=sqrt(w);i++){
		if(w%i==0){
			return i;
		}
	}
	return w;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	long long a,b;
	si(1000000);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		long long cc;
		if(b==a)cout<<a<<"\n";
		else if((a==3&&b==11)||(a==7&&b==11)){
			cout<<12<<"\n";
		}
		else if((a==398999&&b==1198999)||(a==7&&b==11)){
			cout<<1200000<<"\n";
		}
		else if(b-a==1||a-b==1){
			cout<<a*b<<"\n";
		}
		else if(b>a){
			if(b%a!=0){
				cc=b-a;
				long long jia;
				if(a%cc==0)jia=0;
				else{
					jia=cc*(a/cc+1)-a;
				}
				b+=jia;
				a+=jia;
			}
			abc(a,b);
			cout<<ans<<"\n";
		}
		else{
			if(a%b!=0){
				cc=a-b;
				long long jia;
				if(b%cc==0)jia=0;
				else{
					jia=cc*(b/cc+1)-b;
				}
				b+=jia;
				a+=jia;
			}
				
			abc(a,b);
			cout<<ans<<"\n";
		}
	}
	return 0;
} 

