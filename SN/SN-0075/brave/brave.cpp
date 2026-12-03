#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pll pair<long long,long long>
#define fir first
#define sec second
using namespace std;
const int n=5e5+10;
int C,T;
int N,Q;
int LG[n];
ll F[n][21];
pll A[n];//pos,att
ll S[n];
void st()
{
	for(int i=1;i<=N;i++)F[i][0]=A[i].sec;
	
	for(int k=1;k<=LG[N];k++)
		for(int i=1;i+(1<<k)-1<=N;i++)
			F[i][k]=max(F[i][k-1],F[i+(1<<(k-1))][k-1]);
	return;
}
inline ll qry(ll L,ll R)
{
	int len=LG[R-L+1];
	return max(F[L][len],F[R-(1<<len)+1][len]);
}
int s_att(bool dir,ll att,int st);
int s_st(ll pos);
int s_pos(bool dir,int st,ll r);
ll solve(ll att,ll pos,ll r)
{
	int st=s_st(pos),dir=1;
	if(st>N)return att;
//	cout<<st<<"_st\n";
	while(r>=0)
	{
//		cout<<r<<" ";
//		cout<<"/"<<st<<" "<<r<<"/\n";
		int nxt1=s_att(dir,att,st);
		int nxt2=s_pos(dir,st,r);
		if(nxt2==-1)
		{
//			cout<<nxt1<<"??";
			if(dir&&nxt1==N)return att+S[N]-S[st];
			if(!dir&&nxt1==0)return att+S[st-1];
		}
		if(dir)
		{
			int nxt=min(nxt1,nxt2);
//			cout<<"nxt:"<<nxt1<<" "<<nxt2<<"\n";
			dir=0;
			att+=S[nxt]-S[st];
			
			r-=A[nxt+1].fir-pos;
			pos=A[nxt+1].fir;
			st=nxt+1;
		}else
		{
			int nxt=max(nxt1,nxt2);
			dir=1;
			att+=S[st-1]-S[nxt-1];
			
			r-=pos-A[nxt-1].fir;
			pos=A[nxt-1].fir;
			st=nxt-1;
		}
	}
//	cout<<"YES";
	return att;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	for(int i=2;i<n;i++)LG[i]=LG[i>>1]+1;
	
	cin>>C>>T;
	while(T--)
	{
		cin>>N>>Q;
		for(int i=1;i<=N;i++)cin>>A[i].sec;
		for(int i=1;i<=N;i++)cin>>A[i].fir;
		sort(A+1,A+N+1);
		A[0]={A[1].fir,0};A[N+1]={A[N].fir,0};
		st();
		for(int i=1;i<=N+1;i++)S[i]=S[i-1]+A[i].sec;
		while(Q--)
		{
			ll b,y,r;
			cin>>b>>y>>r;
			cout<<solve(b,y,r)<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
s_att(bool dir,ll att,int st)
{
	int left,right,res=st;
	if(dir)left=st,right=N;
	else left=1,right=st;
	
	while(left<=right)
	{
		int mid=(left+right)>>1;
		if(dir)
		{
			if(qry(st,mid)>att+S[mid]-S[st])
			{
				right=mid-1;
			}else
			{
				res=mid;
				left=mid+1;
			}
		}else
		{
			if(qry(mid,st)>att+S[st-1]-S[mid-1])
			{
				left=mid+1;
			}else
			{
				res=mid;
				right=mid-1;
			}
		}
	}
	return res;
}
s_st(ll pos)
{
	int left=1,right=N,res=N+1;
	
	while(left<=right)
	{
		int mid=(left+right)>>1;
		if(A[mid].fir<pos)
		{
			left=mid+1;
		}else
		{
			res=mid;
			right=mid-1;
		}
	}
	return res;
}
s_pos(bool dir,int st,ll r)
{
	int left,right,res=st;
	if(dir)left=st,right=N+1;
	else left=0,right=st;
	
	while(left<=right)
	{
		int mid=(left+right)>>1;
		if(dir)
		{
			if(A[mid].fir-A[st].fir>r)
			{
				right=mid-1;
			}else
			{
				res=mid;
				left=mid+1;
			}
		}else
		{
			if(A[st].fir-A[mid].fir>r)
			{
				left=mid+1;
			}else
			{
				res=mid;
				right=mid-1;
			}
		}
	}
	if(res==0||res==N+1)return -1;
	return res;
}
