#include <bits/stdc++.h>
using namespace std;
int main()
{
//	sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	vector<int>s;
	int a,b,d;
	cin>>a>>b;
	if(a<b){
		d=a; a=b; b=d;
	}
	int g=gcd(a,b);
	for(int i=1;i*i<=g;i++)
	{
		if(g%i==0) s.push_back(i);d=d/i;
		if(g/i!=i) s.push_back(g/i);d=d/g*i;
	}
	int ans=10e9;
	
	for(int i=1;i<t;i++)
	{
		int a,b;
		int x=0;
		cin>>a>>b;
		if(a<b){
			int c;
			c=a; a=b; b=c;
		}
		int j=a-1;
		if(a%b==0){
			cout<<a;
			continue;
		}
		else{
			if(a-b==1){
				cout<<a*b;	
			}
			else
			while(j++){
				if(j%a==0&&j%b==0){
					if(j<ans){
						ans=j;
						x++;
						a=a++;
						b=b++;
						j=a-1;
					}
				}
				if(x==30)
					cout<<ans;
					break;
			}
		}
	}
	return 0;
}