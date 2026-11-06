/**
 * @param {integer} init
 * @return { increment: Function, decrement: Function, reset: Function }
 */
var createCounter = function(init) {
    var copy = init;
    var increment = function(){
        init++
        return init;
    }

    var decrement = function(){
        init--
        return init;
    }
    var reset = function(){
        init=copy;
        return init;
    }
    return {increment, decrement, reset}
};

/**
 * const counter = createCounter(5)
 * counter.increment(); // 6
 * counter.reset(); // 5
 * counter.decrement(); // 4
 */