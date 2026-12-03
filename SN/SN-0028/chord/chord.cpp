// SN-0028 王浩澜 西安交通大学附属中学 
#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,d;
bool flag;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)
			swap(a,b);
//		cout<<"-"<<a<<" "<<b<<"- ";
		if(b-a==1)
			cout<<a*b<<"\n";
		else if(b%a==0)
			cout<<b<<"\n";
		else if(a<b-a){
//			cout<<"3:";
//			cout<<b+((b-a)%a)<<"\n";
			d=b-a;
			flag=0;
			if(a*a<=d)
				for(int i=a;i*i<=d;i++)
					if(d%i==0){
						cout<<b+i-a<<"\n";
						flag=1;
						break;
					}
			if(!flag)
				for(int i=sqrt(d);i>=1;i--)
					if(d%i==0&&a<=d/i){
						cout<<b+d/i-a<<"\n";
						break;
					}
		}
		else if(a>b-a){
			cout<<((a-1)/(b-a)+1)*((b-1)/(b-a)+1)*(b-a)<<"\n";
		}
	}
	return 0;
}
