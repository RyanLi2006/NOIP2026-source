#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t;
ll n,q,a[500005],x[500005],b,y,r,d;
int w=1;
bool mem[500005];
ll fnd(ll pos)
{
	ll l=1,r=n;
	while(l<=r)
	{
		ll mid=(l+r)/2;
		if(x[mid]==pos)
			return mid;
		else if(x[mid]>pos)
			r=mid-1;
		else
			l=mid+1;
	}
	return 0;
}
ll bf(ll pos)
{
	for(ll i=1;i<=n;i++)
		if(x[i]==pos)
			return i;
	return 0;
}
ll sv(ll pos)
{
	//printf("pos:%lld r:%lld b:%lld\n",pos,r,b);
	if(r<0||d>=2)
		return b;
	if(w==1)
	{
		if(pos>x[n])
			return b;
	}
	else
	{
		if(pos<x[1])
			return b;
	}
	
	ll f=fnd(pos);
	if(f)
	{
		if(b>=a[f])
		{
			b+=a[f];
			mem[pos]=1;
			//sv(pos+w);
		}
		else
		{
			if(w==1)
				w=-1;
			else
				w=1;
			d++;
			//sv(pos+w);
		}
	}
	r--;
	sv(pos+w);
	return b;
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
		//memset(a,0,sizeof(a));
		//memset(x,0,sizeof(x));
		cin>>n>>q;
		for(ll i=1;i<=n;i++)
			cin>>a[i];
		for(ll i=1;i<=n;i++)
			cin>>x[i];
		while(q--)
		{
			w=1;
			d=0;
			//cout<<endl;
			memset(mem,0,sizeof(mem));
			cin>>b>>y>>r;
			cout<<sv(y)<<" ";
		}
		cout<<endl;
	}
	
    return 0;
}

// its no fair
//	i dont wanna have to wake up from this daydream
 //* you're my daydream
 //*  its no fair
 //* i dont wanna have to wake up from this daydream
 //* you're my daydream
 //* anyway i will go with you
 //* anyway i will go with you
 //* should take it home more than these bitter sweet memories
 //* anyway i will go with you
 //* anyway i will go with you
 //* will you sing along it to my bitter sweet melodis?
 


