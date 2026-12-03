#include<iostream>
#include<bits/stdc++.h>
using namespace std;
long long n,q,a[500005],c,t,x[500005],b,y,r,way,js,l,lc;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        for(int i=1;i<=q;i++)
        {
            way=1;
            js=0;
            bool fl=0,fr=0;
            cin>>b>>y>>lc;
            if(y>x[n])r=l=n;
            else if(y<x[1])r=l=1;
                 else for(long long j=n;j>=1;j--)if(x[j]<y){l=j;r=j+1;break;}
            while(((way==1&&y<x[n])||(way==-1&&y>x[1]))&&js<=lc)
            {
                if(way==1)
                {
                    if(x[r]-y<=lc-js)
                    {
                        //cout<<"c:"<<way<<' '<<b<<' '<<js<<' '<<y<<' '<<l<<' '<<r<<endl;
                        if(r>n){way=-1;fr=1;}
                        js+=x[r]-y;
                        y=x[r];
                        if(b>=a[r]){b+=a[r];r++;}
                        else{way=-1;fr=1;}
                        //cout<<"m:"<<way<<' '<<b<<' '<<js<<' '<<y<<' '<<l<<' '<<r<<endl;
                    }
                    else break;
                }
                else
                {
                    if(y-x[l]<=lc-js)
                    {
                        //cout<<"c:"<<way<<' '<<b<<' '<<js<<' '<<y<<' '<<l<<' '<<r<<endl;
                        if(l<1){way=1;fl=1;}
                        js+=y-x[l];
                        y=x[l];
                        if(b>=a[l]){b+=a[l];l--;}
                        else{way=1;fl=1;}
                        //cout<<"m:"<<way<<' '<<b<<' '<<js<<' '<<y<<' '<<l<<' '<<r<<endl;

                    }
                    else break;
                }
                if(fl==1&&fr==1&&(b<a[r]||r>n)&&(b<a[l]||l<1))break;
            }
            cout<<b<<' ';
        }
        cout<<endl;
    }
    return 0;
}
