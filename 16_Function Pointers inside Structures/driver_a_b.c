/**
 * 
 * @brief Demonstrates runtime driver selection using function pointers.
 *
 * Two driver objects (Driver A and Driver B) implement the same
 * interface. The user selects one driver at runtime, and the program
 * calls its functions through a pointer.
 */
#include <stdio.h>
/**
 * @brief Driver interface structure.
 *
 * Contains function pointers for driver operations.
 */
typedef struct {
    void (*inint)(void);
    void (*write)(void);
    void (*read)(void);
}s_t;
/**
 * @brief Initializes Driver A.
 */
void inint_a(void){
    printf ("inint\n");
};

void write_a(void){
    printf ("write\n");
};

void read_a(void){
    printf ("read\n");
};

void inint_b(void){
    printf ("inint\n");
};

void write_b(void){
    printf ("write\n");
};

void read_b(void){
    printf ("read\n");
};

/**
 * @brief Program entry point.
 *
 * Creates two driver objects and selects one at runtime
 * based on user input.
 *
 * @return int Returns 0 on success.
 */
int main (){
   s_t a = {
    .inint = inint_a,
    
    .write = write_a,
    
    .read = read_a,
    
   };

   s_t b = {
    .inint = inint_b,
    
    .write = write_b,
    
    .read = read_b,
    
   };

   s_t *dry;
   int choice;
  printf ("enter the choice a =1 and b = 2");
  scanf ("%d",&choice);
  if (choice=1){
   dry = &a;}
   else{
   dry = &b;}
    (*dry).inint();
    (*dry).write();
    (*dry).read();

   return 0 ;
}