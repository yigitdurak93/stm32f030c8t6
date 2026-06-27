#include "stm32f0xx.h"

void init_ahbner(){
	RCC->AHBENR |= (1U<<17);
	RCC->AHBENR |= (1U<<18);
}
void init_moder(){
	GPIOA->MODER |= (1U<<0);
	GPIOA->MODER &= ~(1U<<1);
	
	GPIOB->MODER |= (1U<<0);
	GPIOB->MODER &= ~(1U<<1);
}
void blink_blue(int outputPin){

	int num = 0;
	
		while(1){
		GPIOA->ODR |= (1U<<outputPin);
		for (int i=0; i<12500; i++){}
		GPIOA->ODR &= ~(1U<<outputPin);
		for (int i=0; i<12500; i++){}
		num++;
		if (num ==4 ){
			for (int x=0; x<75000; x++){}
			break;
		  }
		}
 }

void blink_red(int outputPin){
	
	int num = 0;
	
		while(1){
		GPIOB->ODR |= (1U<<outputPin);
		for (int i=0; i<12500; i++){}
		GPIOB->ODR &= ~(1U<<outputPin);
		for (int i=0; i<12500; i++){}
		num++;
		if (num ==4 ){
			for (int x=0; x<75000; x++){}
			break;
		  }
		}
}

		
int main(){
	init_ahbner();
	init_moder();
	while(1){
		blink_blue(0);
	  blink_red(0);
	}
	
	
      }