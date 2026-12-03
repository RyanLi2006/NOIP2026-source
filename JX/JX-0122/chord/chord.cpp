#include<bits/stdc++.h>
using namespace std;
long long a,b,x,y,k[105],o,p,q,m,n;
int c,t;
vector<long long> u;
int og(long long h){
	o=max(a,b);
	p=min(a,b);
	q=o%p;
	while(o%p!=0){
		q=o%p;
		o=p;
		p=q;
	}
	return p;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=0;i<t;i++)
	{
		cin>>a>>b;
		if(a==b) k[i]=a;
		else if(a-b==1||b-a==1) k[i]=a*b;
		else if(a%b==0) k[i]=a;
		else if(b%a==0) k[i]=b;
		else{
			if(a*b>100005) m=100005;
			else m=a*b;
			for(long long j=0;j<m;j++)
			{
				a+=1;
				b+=1;
				u.push_back(a*b/og(a*b));
			}
			sort(u.begin(),u.end());
			k[i]=u[0];
			u.clear();
	    }
	}
	for(int i=0;i<t;i++) cout<<k[i]<<endl;
	
	
}
