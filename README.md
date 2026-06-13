# Assignment03

서로 다른 Actor클래스 2개 이상 구현.
- SpinObj
- MoveObj

Tick 함수 기반 동적 Transform 변경

회전 기능(Rotation Actor - SpinObj)
- Tick(float DeltaTime)에서 AddActorLocalRotation() 사용하여 매 프레임 회전을 적용

이동 기능(Moving Platform Actor - MoveObj)
- Tivk(float DeltaTime)에서 위치를 변경하여 왕복 이동 구현
- StartLocatioin 기준점으로 지정
- MoveSpeed 적용
- MaxRange 기준으로 왕복 이동 제한

프레임 독립성
- 이동/회전 구현에 DeltaTime 활용

리플렉션 적용
- 주요변수들을 UPROPERTY로 선언. 에디터에서 조정.
- EditAnywhere, BlueprintReadWrite, Category 등 활용.

타이머 활용
- FTimerHandle, GetWorld()->GetTimerManager().SetTimer(...) 사용
- 일정 시간 후 사라짐, 주기적으로 다른 위치로 이동하는 로직 구현

랜덤 퍼즐 생성
- 게임 시작 시 SpinObj, MoveObj를 임의 좌표에 여러 개 배치
- 회전/이동속도, 이동범위 등 FMath::RandRange로 생성하도록 구성
