#include <bits/stdc++.h>
using namespace std;
using ll=long long ;
int main(){
        int t;
        cin>>t;
        while(t--){
                int n;
                cin>>n;
                vector<ll>a(n+1);
                for(int i=1;i<=n;i++){
                        cin>>a[i];
                }
                const ll INF=1e18;
                vector<ll>dp0(n+1,INF),dp1(n+1,INF);
                dp0[1]=0;
                if(n>=2){
                        dp0[2]=abs(a[1]-a[2]);
                        dp1[2]=abs(a[1]-a[2]);
                }
                for(int i=3;i<=n;i++){
                        dp0[i]=min(dp0[i-1]+abs(a[i-1]-a[i]),dp1[i-1]+abs(a[i-2]-a[i]));
                        dp1[i]=abs(a[i-1]-a[i])+min(dp0[i-2]+abs(a[i-2]-a[i]),dp1[i-2]+abs(a[i-3]-a[i]));
                        
                }
                cout<<min(dp0[n],dp1[n])<<endl;
        }
        return 0;
 
}