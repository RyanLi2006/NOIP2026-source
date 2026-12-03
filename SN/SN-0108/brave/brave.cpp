//SN-0108 董乐山 西安高新一中实验中学
#include<bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
vector<pair<int,int> > vv;
vector<int > v;
int Ta[500005],Tb[500005];


signed main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;cin>>c>>t;
	int line=1;
	while(t--)
	{
		vv.clear();v.clear();
		int n,q;cin>>n>>q;
		for(int i=0;i<n;i++)
		{
			cin>>Ta[i];
		}
		for(int i=0;i<n;i++)
		{
			cin>>Tb[i];
		}
		if(15<=c&&c<=17)
		{
			//特殊性质c
			
			//Tc();
			//continue; 
		}
		for(int i=0;i<n;i++)vv.push_back({Tb[i],Ta[i]});
		for(int i=0;i<n;i++)v.push_back(vv[i].first);
		sort(v.begin(),v.end());
		while(q--)
		{
			int b,y,r;cin>>b>>y>>r;
			int L=y,R=y,d=1;
			int lstL=-2147483647,lstR=-2147483647;
			int cnt_in_per_ask=0;
			while(r>0)
			{cnt_in_per_ask++;
				//找下一个怪兽
				int next=-1;
				 if(d==1)
				 {
				 	next=upper_bound(v.begin(),v.end(),R)-v.begin();
				 //	cout<<"next is "<<next<<endl;
					 if(next==v.size())
					 {
					 	//cout<<"到头了";
					 	goto end;
					  } 
				 	r-=abs(y-vv[next].first);
				 	y=vv[next].first;
				 	
				 }
				 if(d==-1)
				 {
				// cout<<"lower_bound"<<L<<endl;
				 	next=lower_bound(v.begin(),v.end(),L)-v.begin();
				 	if(next==v.size()||(next==0))
					 {
					 	//cout<<"到头了";
					 	goto end;
					  } 
					  --next;
					//if(v[next]>L&&v[next-1]<=L)
				 	//cout<<"next is "<<next<<endl;

				 	r-=abs(y-vv[next].first);
				 	y=vv[next].first;
				 	
				 }
				 //cout<<"b y r"<<endl;
				 //cout<<b<<' '<<y<<' '<<r<<endl;
				 
				 //cout<<"LR"<<':'<<L<<" "<<R<<endl; 
				 if(r<0)goto end;
				 if(b>=vv[next].second)
				 {
				 	b+=vv[next].second;
				 	L=min(L,vv[next].first);
				 	R=max(R,vv[next].first);
				 	//cout<<"win.now:"<<L<<' '<<R<<endl;
				 }
				 else 
				 {
				 	d=-d;
				 	//cout<<"fail."<<d<<endl;
				 }
				 
				 
				 if(cnt_in_per_ask%10==0&&lstL==L&&lstR==R)
				 {
				 	//cout<<"卡了";
				 	goto end;
				 }
				 if(cnt_in_per_ask%10==0)lstL=L,lstR=R;
			}
			end:;
			//cout<<"["<<b<<"]"<<endl;
			cout<<b<<' ';
		}
		
	cout<<endl;
	/*
	if(line==69)
	{
		for(int i=0;i<n;i++)
		{
			cout<<Ta[i]<<' ';
		}cout<<endl;
		for(int i=0;i<n;i++)
		{
			cout<<Tb[i]<<' ';
		}
		
	}*/
	
	line++;
	//cout<<line<<endl;
	}
	
	return 0;
}
