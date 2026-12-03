#include<bits/stdc++.h>
#define ll long long

using namespace std;

const ll INF=1e18;

ll C,T;

ll mygcd(ll aa,ll bb)
{
	return bb==0?aa:mygcd(bb,aa%bb);
}

ll wk(ll a,ll b)
{
	if(a>b) swap(a,b);
	ll c=b-a;
	if(a<c)
	{
		return 2ll*c;
	}
	else
	{
		ll A=a/c*c+((a%c)>0?1:0)*c;
		ll B=b+A-a;
		return A/mygcd(A,B)*B;
	}	
}

int main()
{
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
	
	cin.tie(0)->sync_with_stdio(0);
	
	auto ST=chrono::steady_clock::now();
	
	cin>>C>>T;
	double TT=double(T),ss=0.0;
	
	while(T--)
	{
		ss+=(double)1.0;
		ll a,b;
		cin>>a>>b;
		
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		else if(abs(a-b)==1ll)
		{
			cout<<a*b<<"\n";
			continue;
		}
		else if(C>=16ll&&C<=18ll)
		{
			cout<<wk(a,b)<<"\n";
			continue;
		}
		else
		{
			ll ans=wk(a,b);
			if(a>b) swap(a,b);
			double limm=0.92*ss*1.0/TT;
			for(ll i=2;i*a<=b;++i)
			{
				if((b-i*a)%(i-1ll)==0ll)
				{
					ans=min(ans,b+(b-i*a)/(i-1));
				}
				auto ED=chrono::steady_clock::now();
				if(chrono::duration<double>(ED-ST).count()>=limm) break;				
			}

			cout<<ans<<"\n";
			continue;
		}
		
//		ll ans=wk(a,b);
//		double limm=0.92*ss*1.0/TT;
//		for(ll i=0ll;i<=100000000ll;++i)
//		{
//			ll A=a+i,B=b+i;
//			ll z=A/mygcd(A,B)*B;
//			if(ans>z)
//			{
//				ans=z;
//				if(ans==a||ans==b) break;
//			}
//			auto ED=chrono::steady_clock::now();
//			if(chrono::duration<double>(ED-ST).count()>=limm) break;
//		}
//		cout<<ans<<"\n";
	}
	
	return 0;
}
