#include <stdio.h>
enum Week {
  Monday,Tuesday,Wednesday,Thursday,Friday,Saturday,Sunday
};
int main(){
  enum Week today=Monday;
  printf("Today is %d\n", today);
  return 0;
}
