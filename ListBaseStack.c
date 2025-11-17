#include <stdio.h>
#include <stdlib.h>
#include "ListBaseStack.h"

// 스택 초기화 함수
void StackInit(Stack * pstack)
{
	pstack->head = NULL;   // 스택이 비어 있음을 의미 (head가 NULL이면 빈 스택)
}

// 스택이 비었는지 확인
int SIsEmpty(Stack * pstack)
{
	if(pstack->head == NULL)
		return TRUE;       // 비어 있음
	else
		return FALSE;      // 비어 있지 않음
}

// 스택에 데이터 추가 (Push)
void SPush(Stack * pstack, Data data)
{
	Node * newNode = (Node*)malloc(sizeof(Node));  // 새 노드 동적 할당

	newNode->data = data;          // 데이터 저장
	newNode->next = pstack->head;  // 새 노드가 기존의 top(head)을 가리킴
	pstack->head = newNode;        // 새 노드를 새로운 top으로 설정
}

// 스택에서 데이터 꺼내기 (Pop)
Data SPop(Stack * pstack)
{
	Data rdata;     // 반환할 데이터
	Node * rnode;   // 제거할 노드 포인터

	if(SIsEmpty(pstack)) {         // 스택이 비어 있으면 오류 처리
		printf("Stack Memory Error!");
		exit(-1);
	}

	rdata = pstack->head->data;    // 현재 top의 데이터 저장
	rnode = pstack->head;          // 현재 top 노드 주소 저장

	pstack->head = pstack->head->next; // head를 다음 노드로 이동
	free(rnode);                   // 제거된 노드 메모리 해제

	return rdata;                  // 꺼낸 데이터 반환
}

// 스택의 최상단(top) 데이터 확인 (Peek)
Data SPeek(Stack * pstack)
{
	if(SIsEmpty(pstack)) {         // 스택이 비어 있으면 오류 처리
		printf("Stack Memory Error!");
		exit(-1);
	}

	return pstack->head->data;     // top 노드의 데이터 반환 (삭제는 하지 않음)
}
#ifndef __LB_STACK_H__
#define __LB_STACK_H__   // 헤더 중복 포함 방지 매크로

#define TRUE	1
#define FALSE	0

typedef int Data;        // 스택에 저장할 데이터의 형(type) 정의 (여기서는 int)

// 스택에서 사용할 노드 구조체 (연결 리스트의 기본 단위)
typedef struct _node
{
	Data data;            // 데이터 저장 공간
	struct _node * next;  // 다음 노드를 가리키는 포인터
} Node;

// 연결 리스트 기반 스택 구조체
typedef struct _listStack
{
	Node * head;          // 스택의 맨 위(top)를 가리키는 포인터
} ListStack;

// ListStack을 Stack이라는 이름으로도 사용 가능하게 typedef
typedef ListStack Stack;

// ===== 스택 관련 함수 선언부 =====
void StackInit(Stack * pstack);   // 스택 초기화
int SIsEmpty(Stack * pstack);     // 스택이 비었는지 확인

void SPush(Stack * pstack, Data data); // 데이터 추가 (push)
Data SPop(Stack * pstack);             // 데이터 제거 및 반환 (pop)
Data SPeek(Stack * pstack);            // top 데이터 확인 (peek)

#endif
#include <stdio.h>
#include "ListBaseStack.h"

int main(void)
{
	// Stack의 생성 및 초기화 ///////
	Stack stack;
	StackInit(&stack);

	// 데이터 넣기 ///////
	SPush(&stack, 1);  SPush(&stack, 2);
	SPush(&stack, 3);  SPush(&stack, 4);
	SPush(&stack, 5);

	// 데이터 꺼내기 ///////
	while(!SIsEmpty(&stack))
		printf("%d ", SPop(&stack)); 

	return 0;
}
#ifndef __LB_STACK_H__
#define __LB_STACK_H__   // 헤더 중복 포함 방지 매크로

#define TRUE	1
#define FALSE	0

typedef int Data;        // 스택에 저장할 데이터의 형(type) 정의 (여기서는 int)

// 스택에서 사용할 노드 구조체 (연결 리스트의 기본 단위)
typedef struct _node
{
	Data data;            // 데이터 저장 공간
	struct _node * next;  // 다음 노드를 가리키는 포인터
} Node;

// 연결 리스트 기반 스택 구조체
typedef struct _listStack
{
	Node * head;          // 스택의 맨 위(top)를 가리키는 포인터
} ListStack;

// ListStack을 Stack이라는 이름으로도 사용 가능하게 typedef
typedef ListStack Stack;

// ===== 스택 관련 함수 선언부 =====
void StackInit(Stack * pstack);   // 스택 초기화
int SIsEmpty(Stack * pstack);     // 스택이 비었는지 확인

void SPush(Stack * pstack, Data data); // 데이터 추가 (push)
Data SPop(Stack * pstack);             // 데이터 제거 및 반환 (pop)
Data SPeek(Stack * pstack);            // top 데이터 확인 (peek)

#endif
