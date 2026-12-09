#include "Blocks.h"
#include "Positions.h"

class LBlock : public Block
{
private:

public:

	LBlock()
	{
		id = 1;
		cells[0] = { Position(0,2), Position(1,0), Position(1,1), Position(1,2) };
		cells[1] = { Position(0,1), Position(1,1), Position(2,1), Position(2,2) };
		cells[2] = { Position(1,0), Position(1,1), Position(1,2), Position(2,0) };
		cells[3] = { Position(0,0), Position(0,1), Position(1,1), Position(2,1) };
	}
};

class JBlock : public Block
{
private:

public:

	JBlock()
	{
		id = 2;
		cells[0] = { Position(0,0), Position(1,0), Position(1,1), Position(1,2) };
		cells[1] = { Position(0,1), Position(0,2), Position(1,1), Position(2,1) };
		cells[2] = { Position(1,0), Position(1,1), Position(1,2), Position(2,2) };
		cells[3] = { Position(0,1), Position(1,1), Position(2,0), Position(2,1) };
	}
};

class IBlock : public Block
{
private:

public:

	IBlock()
	{
		id = 3;
		cells[0] = { Position(1,0), Position(1,1), Position(1,2), Position(1,3) };
		cells[1] = { Position(0,2), Position(1,2), Position(2,2), Position(3,2) };
		cells[2] = { Position(2,0), Position(2,1), Position(2,2), Position(2,3) };
		cells[3] = { Position(0,1), Position(1,1), Position(2,1), Position(3,1) };
		move(-1, 0);
	}
};

class OBlock : public Block
{
private:

public:

	OBlock()
	{
		id = 4;
		cells[0] = { Position(0,0), Position(0,1), Position(1,0), Position(1,1) };
		cells[1] = { Position(0,0), Position(0,1), Position(1,0), Position(1,1) };
		cells[2] = { Position(0,0), Position(0,1), Position(1,0), Position(1,1) };
		cells[3] = { Position(0,0), Position(0,1), Position(1,0), Position(1,1) };
		move(0, 1);
	}
};

class SBlock : public Block
{
private:

public:

	SBlock()
	{
		id = 5;
		cells[0] = { Position(0,1), Position(0,2), Position(1,0), Position(1,1) };
		cells[1] = { Position(0,1), Position(1,1), Position(1,2), Position(2,2) };
		cells[2] = { Position(1,1), Position(1,2), Position(2,0), Position(2,1) };
		cells[3] = { Position(0,0), Position(1,0), Position(1,1), Position(2,1) };
	}
};

class TBlock : public Block
{
private:

public:

	TBlock()
	{
		id = 6;
		cells[0] = { Position(0,1), Position(1,0), Position(1,1), Position(1,2) };
		cells[1] = { Position(0,1), Position(1,1), Position(1,2), Position(2,1) };
		cells[2] = { Position(1,0), Position(1,1), Position(1,2), Position(2,1) };
		cells[3] = { Position(0,1), Position(1,0), Position(1,1), Position(2,1) };
	}
};

class ZBlock : public Block
{
private:

public:

	ZBlock()
	{
		id = 7;
		cells[0] = { Position(0,0), Position(0,1), Position(1,1), Position(1,2) };
		cells[1] = { Position(0,2), Position(1,1), Position(1,2), Position(2,1) };
		cells[2] = { Position(1,0), Position(1,1), Position(2,1), Position(2,2) };
		cells[3] = { Position(0,1), Position(1,0), Position(1,1), Position(2,0) };
	}
};