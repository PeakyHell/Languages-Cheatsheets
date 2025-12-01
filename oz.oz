% Oz Cheatsheet


% =============
% Hello, World!
% =============

{Browse "Hello, World!"}


% =========
% Variables
% =========

declare
Variable = 69


% =========
% Functions
% =========

declare
fun {Sum A B}
	A + B
end


% ============
% Conditionals
% ============

declare
Number = 10

if number > 10 then
	{Browser.browse "Bigger than 10!"}
elseif number < ~10 then
	{Browse "Smaller than -10"}
else
	{Browse "Between -10 and 10"}
end


% =====
% Loops
% =====

for I in 0.. 9 do
	{Browse I}
end

declare
I = 0
fun {While I}
	if I < 10 then
		{Browse I}
		{While I+1}
	end
end