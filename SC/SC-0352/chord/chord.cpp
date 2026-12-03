#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10; 

int cc,t;
long long a,b,c,d,e;

bool pim[N];
vector<long long>vec; 

void g(){
	for(int i=2;i<=100000;i++){
		if(!pim[i]){
			vec.push_back(i);
			for(int j=i;j<=100000;j+=i)pim[j]=1;
		}
	}
}

long long f(long long x,long long y){
	long long lin=x%y;
	while(lin){
		x=y;
		y=lin;
		lin=x%y;
		
	}
	return y;
}

long long slove(){
	c=a-b;
	map<long long ,bool>mp;
	mp[1]=1;
	for(int i=0;i<vec.size();i++){
		
		while(c%vec[i]==0){
			c/=vec[i];
			for(auto it : mp){
				mp[(it.first) * vec[i]]=1;
//				cout<<"    :2::"<<(it.first) * vec[i]<<endl;
			}
		}
	}
	auto it = mp.lower_bound(b) ;
	if(it==mp.end())return -1;
//	cout<<"  "<<it->first<<endl;
	return it->first-b;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	g();

	scanf("%d%d",&cc,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(b>a)swap(a,b);
		if(a%b==0){
			printf("%lld\n",a);
			continue;
		}
		long long d=f(a,b);
		a/=d,b/=d;
		e=slove();
		if(e!=-1)printf("%lld\n",e*d+a*d);
		else{
			printf("%lld\n",a*b*d);
		}
	}
	
	return 0;
}
/*
0 1
5 11
*/