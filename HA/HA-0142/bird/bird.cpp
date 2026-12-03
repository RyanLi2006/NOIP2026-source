#include<bits/stdc++.h>
using namespace std;
const long long MOD=1e9+7;
int n,p;
vector<int> a;
map<string,bool> mp;
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%d%d",&n,&p);
		a.resize(n+5,0);
		long long ans=0;
		string Change="";
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&a[i]);
			Change+=a[i]+'0';
		}
		if(!mp[Change])
		{
			//cout<<Change<<endl;
			mp[Change]=true;
			int Tot=0;
			for(int i=1;i<=n;i++)
			{
				Tot+=a[i];
			}
			ans+=pow(p,Tot);
			ans%=MOD;
		}
		for(int dfs=0;dfs<pow(2,n);dfs++)
		{
			vector<int> b=a;
			for(int i=1;i<=n;i++)
			{
				if((dfs>>(i-1))&1)//这一位动 
				{
					for(int l=1;l<=i;l++)
					{
						for(int r=i;r<=n;r++)
						{
							for(int k=l;k<=r;k++)
							{
								b[k]=i;
							}
							string Change="";
							for(int k=1;k<=n;k++)
							{
								Change+=b[k]+'0';
							}
							if(!mp[Change])
							{
								//cout<<Change<<endl;
								mp[Change]=true;
								int Tot=0;
								for(int k=1;k<=n;k++)
								{
									Tot+=b[k];
								}
								ans+=pow(p,Tot);
								ans%=MOD;
							}
						}
					}
				}else{
					string Change="";
					for(int k=1;k<=n;k++)
					{
						Change+=b[k]+'0';
					}
					if(!mp[Change])
					{
						//cout<<Change<<endl;
						mp[Change]=true;
						int Tot=0;
						for(int k=1;k<=n;k++)
						{
							Tot+=b[k];
						}
						ans+=pow(p,Tot);
						ans%=MOD;
					}
				}
			}
			string Change="";
			for(int k=1;k<=n;k++)
			{
				Change+=b[k]+'0';
			}
			if(!mp[Change])
			{
				//cout<<Change<<endl;
				mp[Change]=true;
				int Tot=0;
				for(int k=1;k<=n;k++)
				{
					Tot+=b[k];
				}
				ans+=pow(p,Tot);
				ans%=MOD;
			}
			b=a;
			for(int i=n;i>=1;i--)
			{
				if((dfs>>(i-1))&1)//这一位动 
				{
					for(int l=1;l<=i;l++)
					{
						for(int r=i;r<=n;r++)
						{
							for(int k=l;k<=r;k++)
							{
								b[k]=i;
							}
							string Change="";
							for(int k=1;k<=n;k++)
							{
								Change+=b[k]+'0';
							}
							if(!mp[Change])
							{
								//cout<<Change<<endl;
								mp[Change]=true;
								int Tot=0;
								for(int k=1;k<=n;k++)
								{
									Tot+=b[k];
								}
								ans+=pow(p,Tot);
								ans%=MOD;
							}
						}
					}
				}else{
					string Change="";
					for(int k=1;k<=n;k++)
					{
						Change+=b[k]+'0';
					}
					if(!mp[Change])
					{
						//cout<<Change<<endl;
						mp[Change]=true;
						int Tot=0;
						for(int k=1;k<=n;k++)
						{
							Tot+=b[k];
						}
						ans+=pow(p,Tot);
						ans%=MOD;
					}
				}
			}
			Change="";
			for(int k=1;k<=n;k++)
			{
				Change+=b[k]+'0';
			}
			if(!mp[Change])
			{
				//cout<<Change<<endl;
				mp[Change]=true;
				int Tot=0;
				for(int k=1;k<=n;k++)
				{
					Tot+=b[k];
				}
				ans+=pow(p,Tot);
				ans%=MOD;
			}
			if(n==3)
			{
				b=a;
				for(int j=1;j<=n;j++)
				{
					int i=0;
					if(j==1)
					{
						i=1;
					}else if(j==2)
					{
						i=3;
					}else if(j==3)
					{
						i=2;
					}
					if((dfs>>(i-1))&1)//这一位动 
					{
						for(int l=1;l<=i;l++)
						{
							for(int r=i;r<=n;r++)
							{
								for(int k=l;k<=r;k++)
								{
									b[k]=i;
								}
								string Change="";
								for(int k=1;k<=n;k++)
								{
									Change+=b[k]+'0';
								}
								if(!mp[Change])
								{
									//cout<<Change<<endl;
									mp[Change]=true;
									int Tot=0;
									for(int k=1;k<=n;k++)
									{
										Tot+=b[k];
									}
									ans+=pow(p,Tot);
									ans%=MOD;
								}
							}
						}
					}else{
						string Change="";
						for(int k=1;k<=n;k++)
						{
							Change+=b[k]+'0';
						}
						if(!mp[Change])
						{
							//cout<<Change<<endl;
							mp[Change]=true;
							int Tot=0;
							for(int k=1;k<=n;k++)
							{
								Tot+=b[k];
							}
							ans+=pow(p,Tot);
							ans%=MOD;
						}
					}
				}
				string Change="";
				for(int k=1;k<=n;k++)
				{
					Change+=b[k]+'0';
				}
				if(!mp[Change])
				{
					//cout<<Change<<endl;
					mp[Change]=true;
					int Tot=0;
					for(int k=1;k<=n;k++)
					{
						Tot+=b[k];
					}
					ans+=pow(p,Tot);
					ans%=MOD;
				}
				vector<int> b=a;
				for(int j=1;j<=n;j++)
				{
					int i=0;
					if(j==1)
					{
						i=2;
					}else if(j==2)
					{
						i=1;
					}else if(j==3)
					{
						i=3;
					}
					if((dfs>>(i-1))&1)//这一位动 
					{
						for(int l=1;l<=i;l++)
						{
							for(int r=i;r<=n;r++)
							{
								for(int k=l;k<=r;k++)
								{
									b[k]=i;
								}
								string Change="";
								for(int k=1;k<=n;k++)
								{
									Change+=b[k]+'0';
								}
								if(!mp[Change])
								{
									//cout<<Change<<endl;
									mp[Change]=true;
									int Tot=0;
									for(int k=1;k<=n;k++)
									{
										Tot+=b[k];
									}
									ans+=pow(p,Tot);
									ans%=MOD;
								}
							}
						}
					}else{
						string Change="";
						for(int k=1;k<=n;k++)
						{
							Change+=b[k]+'0';
						}
						if(!mp[Change])
						{
							//cout<<Change<<endl;
							mp[Change]=true;
							int Tot=0;
							for(int k=1;k<=n;k++)
							{
								Tot+=b[k];
							}
							ans+=pow(p,Tot);
							ans%=MOD;
						}
					}
				}
				Change="";
				for(int k=1;k<=n;k++)
				{
					Change+=b[k]+'0';
				}
				if(!mp[Change])
				{
					//cout<<Change<<endl;
					mp[Change]=true;
					int Tot=0;
					for(int k=1;k<=n;k++)
					{
						Tot+=b[k];
					}
					ans+=pow(p,Tot);
					ans%=MOD;
				}
				b=a;
				for(int j=1;j<=n;j++)
				{
					int i=0;
					if(j==1)
					{
						i=2;
					}else if(j==2)
					{
						i=3;
					}else if(j==3)
					{
						i=1;
					}
					if((dfs>>(i-1))&1)//这一位动 
					{
						for(int l=1;l<=i;l++)
						{
							for(int r=i;r<=n;r++)
							{
								for(int k=l;k<=r;k++)
								{
									b[k]=i;
								}
								string Change="";
								for(int k=1;k<=n;k++)
								{
									Change+=b[k]+'0';
								}
								if(!mp[Change])
								{
									//cout<<Change<<endl;
									mp[Change]=true;
									int Tot=0;
									for(int k=1;k<=n;k++)
									{
										Tot+=b[k];
									}
									ans+=pow(p,Tot);
									ans%=MOD;
								}
							}
						}
					}else{
						string Change="";
						for(int k=1;k<=n;k++)
						{
							Change+=b[k]+'0';
						}
						if(!mp[Change])
						{
							//cout<<Change<<endl;
							mp[Change]=true;
							int Tot=0;
							for(int k=1;k<=n;k++)
							{
								Tot+=b[k];
							}
							ans+=pow(p,Tot);
							ans%=MOD;
						}
					}
				}
				Change="";
				for(int k=1;k<=n;k++)
				{
					Change+=b[k]+'0';
				}
				if(!mp[Change])
				{
					//cout<<Change<<endl;
					mp[Change]=true;
					int Tot=0;
					for(int k=1;k<=n;k++)
					{
						Tot+=b[k];
					}
					ans+=pow(p,Tot);
					ans%=MOD;
				}
				b=a;
				for(int j=1;j<=n;j++)
				{
					int i=0;
					if(j==1)
					{
						i=3;
					}else if(j==2)
					{
						i=1;
					}else if(j==3)
					{
						i=2;
					}
					if((dfs>>(i-1))&1)//这一位动 
					{
						for(int l=1;l<=i;l++)
						{
							for(int r=i;r<=n;r++)
							{
								for(int k=l;k<=r;k++)
								{
									b[k]=i;
								}
								string Change="";
								for(int k=1;k<=n;k++)
								{
									Change+=b[k]+'0';
								}
								if(!mp[Change])
								{
									//cout<<Change<<endl;
									mp[Change]=true;
									int Tot=0;
									for(int k=1;k<=n;k++)
									{
										Tot+=b[k];
									}
									ans+=pow(p,Tot);
									ans%=MOD;
								}
							}
						}
					}else{
						string Change="";
						for(int k=1;k<=n;k++)
						{
							Change+=b[k]+'0';
						}
						if(!mp[Change])
						{
							//cout<<Change<<endl;
							mp[Change]=true;
							int Tot=0;
							for(int k=1;k<=n;k++)
							{
								Tot+=b[k];
							}
							ans+=pow(p,Tot);
							ans%=MOD;
						}
					}
				}
			}
			Change="";
			for(int k=1;k<=n;k++)
			{
				Change+=b[k]+'0';
			}
			if(!mp[Change])
			{
				//cout<<Change<<endl;
				mp[Change]=true;
				int Tot=0;
				for(int k=1;k<=n;k++)
				{
					Tot+=b[k];
				}
				ans+=pow(p,Tot);
				ans%=MOD;
			}
		}
		printf("%lld\n",ans%MOD);
	}
	
	return 0;
}
