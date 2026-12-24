#include <bits/stdc++.h>
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
                int n;
                cin>>n;
                vector<long long >a(n);
                for(int i=0;i<n;i++){
                        cin>>a[i];
                }
                sort(a.begin(),a.end());
                unordered_set<long long>used;
                used.reserve(n*2);
                
                const long long LIMIT=(1LL <<30);
                int tailnext=31;
                long long ans=0;
                for(int i=0;i<n;i++){
                        long long x=a[i];
                        while(x<=LIMIT){
                                if(used.insert(x).second){
                                        break;
                                }
                                x+=(x & -x);
                                ans++;
                        }
                        if(x>LIMIT){
                                int k=__builtin_ctzll(x);
                                if(k<tailnext){
                                        ans+=tailnext-k;
                                        k=tailnext;
                                }
                                tailnext=k+1;
                        }
                }
                cout<<ans<<endl;
        }
        return 0;
}