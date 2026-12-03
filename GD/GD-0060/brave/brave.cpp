#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=5e5+5;
const int INF=1e18;
int c,T;
int n,q;
int a[N],x[N];
int Spre[N],Ssuf[N];
int R[N],L[N];
stack<int> st;
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0); 
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		
		for(int i=1;i<=n;i++)Spre[i]=Spre[i-1]+a[i];
		Ssuf[n+1]=0;
		for(int i=n;i>=1;i--)Ssuf[i]=Ssuf[i+1]+a[i];
		st.push(n+1);
		R[n+1]=n+1;
		for(int i=n;i>=1;i--)
		{
			while(st.size()>1&&a[st.top()]-Spre[st.top()-1]<a[i]-Spre[i-1])st.pop();
			R[i]=st.top();
			st.push(i); 
		}
		while(!st.empty())st.pop();
		st.push(0);
		for(int i=1;i<=n;i++)
		{
			while(st.size()>1&&a[st.top()]-Ssuf[st.top()+1]<a[i]-Ssuf[i+1])st.pop();
			L[i]=st.top();
			st.push(i); 
		}
		while(!st.empty())st.pop();
		while(q--)
		{
			int b,y,rr;
			cin>>b>>y>>rr;
			int now=y,noww=b,tim=rr,op=0;
			int lst[2]={-1,-1};
			
			int l=1,r=n,pos=n+1;
			while(l<=r)
			{
				int mid=(l+r)>>1;
				if(x[mid]>y)pos=mid,r=mid-1;
				else l=mid+1;
			}
			if(pos==n+1)
			{
				if(q)cout<<noww<<' ';
				else cout<<noww;
				continue;
			}
			
			vector<int> pre,suf;
			int ps=pos;
			while(ps!=n+1)
			{
				pre.push_back(ps);
				ps=R[ps];
			}
			pre.push_back(n+1);
			ps=pos-1;
			while(ps)
			{
				suf.push_back(ps);
				ps=L[ps];
			}
			suf.push_back(0);
			
			pre.push_back(n+1);
			int i=0,j=0;
			int posL=pos-1,posR=pos;
			while(tim)
			{
			//	cout<<now<<' '<<posL<<' '<<posR<<' '<<noww<<'\n';
				bool bl=0; 
				if(!op)
				{
					while(1)
					{
						if(pre[i]==n+1)
						{
							int l=posR,r=n,Pos=posR-1;
							while(l<=r)
							{
								int mid=(l+r)>>1;
								if(x[mid]-now<=tim)Pos=mid,l=mid+1;
								else r=mid-1;
							}
							noww+=Spre[Pos]-Spre[posR-1];
							bl=1;
							break;
						}
						else
						{
							if(noww+Spre[pre[i]-1]-Spre[posR-1]<a[pre[i]])
							{
								if(x[pre[i]]-now>tim)
								{
									int l=posR,r=pre[i],Pos=posR-1;
									while(l<=r)
									{
										int mid=(l+r)>>1;
										if(x[mid]-now<=tim)Pos=mid,l=mid+1;
										else r=mid-1;
									}
									bl=1;
									noww+=Spre[Pos]-Spre[posR-1];
								}
								else
								{
									noww+=Spre[pre[i]-1]-Spre[posR-1];
									tim-=x[pre[i]]-now;
									posR=pre[i];
									now=x[pre[i]];
								}
								break;
							}
							else
							{
								if(x[pre[i]]-now>tim)
								{
									int l=posR,r=pre[i],Pos=posR-1;
									while(l<=r)
									{
										int mid=(l+r)>>1;
										if(x[mid]-now<=tim)Pos=mid,l=mid+1;
										else r=mid-1;
									}
									bl=1;
									noww+=Spre[Pos]-Spre[posR-1];
									break;
								}
								else
								{
									noww+=Spre[pre[i]]-Spre[posR-1];
									tim-=x[pre[i]]-now;
									now=x[pre[i]];
									posR=pre[i]+1;
									i++;
								}
							}
						}
					}
				}
				else
				{
					while(1)
					{
						if(suf[j]==0)
						{
							int l=1,r=posL,Pos=posL+1;
							while(l<=r)
							{
								int mid=(l+r)>>1;
								if(now-x[mid]<=tim)Pos=mid,r=mid-1;
								else l=mid+1;
							}
							noww+=Ssuf[Pos]-Ssuf[posL+1];
							bl=1;
							break;
						}
						else
						{
							if(noww+Ssuf[suf[j]+1]-Ssuf[posL+1]<a[suf[j]])
							{
								if(now-x[suf[j]]>tim)
								{
									int l=1,r=posL,Pos=posL+1;
									while(l<=r)
									{
										int mid=(l+r)>>1;
										if(now-x[mid]<=tim)Pos=mid,r=mid-1;
										else l=mid+1;
									}
									bl=1;
									noww+=Ssuf[Pos]-Ssuf[posL+1];
								}
								else
								{
									noww+=Ssuf[suf[j]+1]-Ssuf[posL+1];
									tim-=now-x[suf[j]];
									now=x[suf[j]];
									posL=suf[j];
								}
								break;
							}
							else
							{
								if(now-x[suf[j]]>tim)
								{
									int l=1,r=posL,Pos=posL+1;
									while(l<=r)
									{
										int mid=(l+r)>>1;
										if(now-x[mid]<=tim)Pos=mid,r=mid-1;
										else l=mid+1;
									}
									bl=1;
									noww+=Ssuf[Pos]-Ssuf[posL+1];
									break;
								}
								else
								{
									noww+=Ssuf[suf[j]]-Ssuf[posL+1];
									tim-=now-x[suf[j]];
									now=x[suf[j]];
									posL=suf[j]-1;
									j++;
								}
							}
						}
					}
				}
				if(bl)break;
				if(noww==lst[op])break;
				lst[op]=noww;
				op^=1;
			}
			if(q)cout<<noww<<' ';
			else cout<<noww;
		}
		cout<<'\n';
	}
	
	
	return 0;
}
