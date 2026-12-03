#include<bits/stdc++.h>
#define ll long long int 
using namespace std;
const int N=5e5+5;
int n,q;
struct s
{
  int last,next;//双链表 
  ll dis;//前缀和	
  int fight;
}m[N],m_[N];
ll dis[N];
void print(ll b)
{
  if(b!=0)  cout<<b<<' ';	
}
void as()
{
  int i;
  ll b,y,r;
  cin>>b>>y>>r;
  for(i=1;i<=n;i++)
  {
   m_[i].last=m[i].last;
   m_[i].next=m[i].next;
   m_[i].fight=m[i].fight;
   m_[i].dis=m[i].dis;	
  }	
  int turn=0,face=1;
  if(y>dis[n])  {print(b);return;}
  int l_=1,r_=n;
  if(y<dis[1])  r_=1;
  else  while(l_<r_)
  { 	
   int mid=(l_+r_)/2;        
   if(dis[mid]>y)  r_=mid;
   else  l_=mid+1;
  }
  r-=abs(y-dis[r_]);
  y=r_;                                         
  if(r<0)  {print(b);return;}
  while(r>=0)//y -> 坐标 
  {            
   ll bl=0,yl=y;                        
   if(b>=m_[y].fight)  
   {
   	b+=m_[y].fight;
   	turn=0;
   	bl=1;
   }
   else
   {
    turn++;
    if(turn==2)  {print(b);return;}
	face=-1*face;	
   }
   if(face==1)
   {
   	y=m_[y].next;
   	if(y==-1)  {print(b);return;} 
   	r-=abs(m_[y].dis);
   }	
   else
   {
   	r-=abs(m_[y].dis);
   	y=m_[y].last;
   	if(y==-1)  {print(b);return;}
   }
   if(bl==1)
   {
   	m_[m_[yl].last].next=m_[yl].next;
   	m_[m_[yl].next].last=m_[yl].last;
   	m_[m_[yl].next].dis+=m_[yl].dis;//m_[y].dis -> dis[y]-dis[y-1] 
   }
  }
  print(b);
}
int main()
{
  ios::sync_with_stdio(0);//36 points
  cin.tie(0);
  cout.tie(0);
  freopen("brave.in","r",stdin);
  freopen("brave.out","w",stdout);
  int c,T;
  cin>>c>>T;
  while(T--)
  {
   cin>>n>>q;
   int i;
   for(i=1;i<=n;i++)
   {
    int x;
    m[i].last=i-1;
    m[i].next=i+1;
	cin>>m[i].fight;
   }                                   
   for(i=1;i<=n;i++)
   {
   	cin>>dis[i];
	m[i].dis=dis[i]-dis[i-1];	     
   }  	                            
   m[1].last=-1;
   m[n].next=-1;
   for(i=1;i<=q;i++)
   as();
   cout<<'\n';
  }	
	
return 0;	
}
